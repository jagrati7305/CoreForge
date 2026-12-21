#include "../Header/CPU.h"
#include "../Header/Instruction/LoadStore.h"
#include "../Header/Instruction/RegisterTransfer.h"
#include "../Header/Instruction/Jump&Call.h"
#include "../Header/Instruction/Inc&Dec.h"
#include "../Header/Instruction/Logical_Instruction.h"
#include "../Header/Instruction/StatusFlag.h"
#include "../Header/Instruction/Shift.h"
#include "../Header/Instruction/Stack_Operations.h"
#include <cstdio>

void cpu::Reset(mem& memory)
{
    PC = 0xFFFC;
    SP = 0xFF;

    C = Z = I = D = B = V = N = 0;

    A = X = Y = 0;

    memory.Initialise();
}

BYTE cpu::FetchByte(s32& Cycles, mem& memory)
{
    BYTE Data = memory[PC];

    PC++;
    Cycles--;

    return Data;
}

WORD cpu::FetchWord(s32& Cycles, mem& memory)
{
    BYTE LowerByte = FetchByte(Cycles, memory);
    BYTE HigherByte = FetchByte(Cycles, memory);

    return (static_cast<WORD>(HigherByte) << 8) | LowerByte;
}

BYTE cpu::ReadByte_ZeroPage(s32& Cycles, mem& memory, BYTE ZeroPageAddress)
{
    BYTE Data = memory[ZeroPageAddress];

    Cycles--;

    return Data;
}

BYTE cpu::ReadByte_Absolute(s32& Cycles, mem& memory, WORD AbsoluteAddress)
{
    BYTE Data = memory[AbsoluteAddress];

    Cycles--;

    return Data;
}

WORD cpu::ReadWord(s32& Cycles, mem& memory, WORD Address)
{
	BYTE LowerByteofData = memory[Address];
	BYTE HigherByteofData = memory[Address + 1];

	Cycles = Cycles - 2;
	return (static_cast<WORD>(HigherByteofData) << 8) | LowerByteofData;
}

/* Write 1 Byte to the Memory */

void cpu::WriteByte(BYTE Value, s32& Cycles, WORD Address, mem& memory)
{
	memory[Address] = Value;
	Cycles--;
}

/* Write 2 Byte to the Memory */
void cpu::WriteWord(WORD Value, s32& Cycles, WORD Address, mem& memory)
{
	memory[Address] = Value & 0xFF;
	Cycles--;
	memory[Address + 1] = (Value >> 8);
	Cycles--;
}

void cpu::SetStatus_ZN(BYTE Value)
{
    Z = (Value == 0);
    N = (Value & 0b10000000) != 0;
}

/* Addressing Mode */
/* 1. Immediate Addressing Mode */

/* 2. Zero Page Addressing Mode */
WORD cpu::AM_ZeroPage(s32& Cycles, mem& memory)
{
	WORD ZeroPageAddress = FetchByte(Cycles, memory);
	return ZeroPageAddress;
}

/* 3. Zero Page X Addressing Mode */
WORD cpu ::AM_ZeroPage_X(s32& Cycles, mem& memory)
{
	WORD ZeroPageAddress = FetchByte(Cycles, memory);
	ZeroPageAddress = ZeroPageAddress + X;
	Cycles--;
	return ZeroPageAddress;
}

/* 4. Zero Page Y Addressing Mode */
WORD cpu ::AM_ZeroPage_Y(s32& Cycles, mem& memory)
{
	WORD ZeroPageAddress = FetchByte(Cycles, memory);
	ZeroPageAddress = ZeroPageAddress + Y;
	Cycles--;
	return ZeroPageAddress;
}

/* 5. Absolute Addressing Mode */
WORD cpu ::AM_Absolute(s32& Cycles, mem& memory)
{
	WORD AbsoluteAddress = FetchWord(Cycles, memory);
	return AbsoluteAddress;
}

/* 6. Absolute X Addressing Mode */
WORD cpu::AM_Absolute_X(s32& Cycles, mem& memory)
{
	WORD Address = FetchWord(Cycles, memory);
	WORD AbsoluteAddress = Address + X;
	if (X >= 0xFF)
	{
		Cycles--;
	}
	return AbsoluteAddress;
}

/* -- Absolute X Addressing Mode for Store Instructions */
WORD cpu::AM_Absolute_X_mem(s32& Cycles, mem& memory)
{
	WORD Address = FetchWord(Cycles, memory);
	WORD AbsoluteAddress = Address + X;
	Cycles--;
	return AbsoluteAddress;
}

/* 7. Absolute Y Addressing Mode */
WORD cpu ::AM_Absolute_Y(s32& Cycles, mem& memory)
{
	WORD Address = FetchWord(Cycles, memory);
	WORD AbsoluteAddress = Address + Y;
	if (Y >= 0xFF)
	{
		Cycles--;
	}
	return AbsoluteAddress;
}

/* -- Absolute Y Addressing Mode for Store Instructions */
WORD cpu::AM_Absolute_Y_mem(s32& Cycles, mem& memory)
{
	WORD Address = FetchWord(Cycles, memory);
	WORD AbsoluteAddress = Address + Y;
	Cycles--;
	return AbsoluteAddress;
}

s32 cpu::Execute(s32 Cycles, mem& memory)
{
	s32 CyclesRequested = Cycles;
    while (Cycles > 0)
    {
        BYTE Instruction = FetchByte(Cycles, memory);

        switch (Instruction)
        {
			// load accumulator instructions
            case INS_LDA_IM:
                LDAImmediate(*this, Cycles, memory);
                break;

            case INS_LDA_ZP:
                LDAZeroPage(*this, Cycles, memory);
                break;

            case INS_LDA_ZPX:
                LDAZeroPageX(*this, Cycles, memory);
                break;

            case INS_LDA_ABS:
                LDAAbsolute(*this, Cycles, memory);
                break;

			case INS_LDA_ABSX:
				LDAAbsoluteX(*this, Cycles, memory);
				break;

			case INS_LDA_ABSY:
				LDAAbsoluteY(*this, Cycles, memory);
				break;

				// load X register instructions
			case INS_LDX_IM:
				LDXImmediate(*this, Cycles, memory);
				break;

			case INS_LDX_ZP:
				LDXZeroPage(*this, Cycles, memory);
				break;

			case INS_LDX_ZPY:
				LDXZeroPageY(*this, Cycles, memory);
				break;

			case INS_LDX_ABS:
				LDXAbsolute(*this, Cycles, memory);
				break;

			case INS_LDX_ABSY:
				LDXAbsoluteY(*this, Cycles, memory);
				break;

				// load Y register instructions
			case INS_LDY_IM:
				LDYImmediate(*this, Cycles, memory);
				break;

			case INS_LDY_ZP:
				LDYZeroPage(*this, Cycles, memory);
				break;

			case INS_LDY_ZPX:
				LDYZeroPageX(*this, Cycles, memory);
				break;

			case INS_LDY_ABS:
				LDYAbsolute(*this, Cycles, memory);
				break;

			case INS_LDY_ABSX:
				LDYAbsoluteX(*this, Cycles, memory);
				break;

				// store accumulator instructions
			case INS_STA_ZP:
				STAZeroPage(*this, Cycles, memory);
				break;

			case INS_STA_ZPX:
				STAZeroPageX(*this, Cycles, memory);
				break;

			case INS_STA_ABS:
				STAAbsolute(*this, Cycles, memory);
				break;

			case INS_STA_ABSX:
				STAAbsoluteX(*this, Cycles, memory);
				break;

			case INS_STA_ABSY:
				STAAbsoluteY(*this, Cycles, memory);
				break;
			
				// store X register instructions
			case INS_STX_ZP:
				STXZeroPage(*this, Cycles, memory);
				break;

			case INS_STX_ZPY:
				STXZeroPageY(*this, Cycles, memory);
				break;

			case INS_STX_ABS:
				STXAbsolute(*this, Cycles, memory);
				break;

				// store Y register instructions
			case INS_STY_ZP:
				STYZeroPage(*this, Cycles, memory);
				break;

			case INS_STY_ZPX:
				STYZeroPageX(*this, Cycles, memory);
				break;

			case INS_STY_ABS:
				STYAbsolute(*this, Cycles, memory);
				break;

				// register transfer instructions
			case INS_TAX:
				TAX(*this, Cycles);
				break;

			case INS_TAY:
				TAY(*this, Cycles);
				break;

			case INS_TXA:
				TAX(*this, Cycles);
				break;

			case INS_TYA:
				TYA(*this, Cycles);
				break;

			// logical instructions
			case INS_AND_IM:
				ANDImmediate(*this, Cycles, memory);
				break;

			case INS_AND_ZP:
				ANDZeroPage(*this, Cycles, memory);
				break;

			case INS_AND_ZPX:
				ANDZeroPageX(*this, Cycles, memory);
				break;

			case INS_AND_ABS:
				ANDAbsolute(*this, Cycles, memory);
				break;

			case INS_AND_ABSX:
				ANDAbsoluteX(*this, Cycles, memory);
				break;

			case INS_AND_ABSY:
				ANDAbsoluteY(*this, Cycles, memory);
				break;

			// EOR Instructions
			case INS_EOR_IM:
				EORImmediate(*this, Cycles, memory);
				break;
                
			case INS_EOR_ZP:
				EORZeroPage(*this, Cycles, memory);
				break;

			case INS_EOR_ZPX:
				EORZeroPageX(*this, Cycles, memory);
				break;

			case INS_EOR_ABS:
				EORAbsolute(*this, Cycles, memory);
				break;

			case INS_EOR_ABSX:
				EORAbsoluteX(*this, Cycles, memory);	
				break;

			case INS_EOR_ABSY:
				EORAbsoluteY(*this, Cycles, memory);
				break;

			// ORA Instructions
			case INS_ORA_IM:
				ORAImmediate(*this, Cycles, memory);
				break;

			case INS_ORA_ZP:
				ORAZeroPage(*this, Cycles, memory);
				break;

			case INS_ORA_ZPX:
				ORAZeroPageX(*this, Cycles, memory);
				break;

			case INS_ORA_ABS:
				ORAAbsolute(*this, Cycles, memory);
				break;

			case INS_ORA_ABSX:
				ORAAbsoluteX(*this, Cycles, memory);
				break;

			case INS_ORA_ABSY:
				ORAAbsoluteY(*this, Cycles, memory);
				break;
			
			// BIT Instructions
			case INS_BIT_ZP:
				BITZeroPage(*this, Cycles, memory);
				break;

			case INS_BIT_ABS:
				BITAbsolute(*this, Cycles, memory);
				break;

			// Increment & Decrement Instructions
			case INS_INC_ZP:
				INCZeroPage(*this, Cycles, memory);
				break;

			case INS_INC_ZPX:
				INCZeroPageX(*this, Cycles, memory);
				break;

			case INS_INC_ABS:
				INCAbsolute(*this, Cycles, memory);
				break;

			case INS_INC_ABSX:
				INCAbsoluteX(*this, Cycles, memory);
				break;

			case INS_INX:
				INX(*this, Cycles, memory);
				break;

			case INS_INY:
				INY(*this, Cycles, memory);
				break;

			case INS_DEC_ZP:
				DECZeroPage(*this, Cycles, memory);
				break;

			case INS_DEC_ZPX:
				DECZeroPageX(*this, Cycles, memory);
				break;

			case INS_DEC_ABS:
				DECAbsolute(*this, Cycles, memory);
				break;

			case INS_DEC_ABSX:
				DECAbsoluteX(*this, Cycles, memory);
				break;

			case INS_DEX:
				DEX(*this, Cycles, memory);
				break;

			case INS_DEY:
				DEY(*this, Cycles, memory);
				break;

			// Shift Instructions
			// 1. Arithmetic Shift Left
			case INS_ASL_ACC:
				ASLAccumulator(*this, Cycles, memory);
				break;

			case INS_ASL_ZP:
				ASLZeroPage(*this, Cycles, memory);
				break;

			case INS_ASL_ZPX:
				ASLZeroPageX(*this, Cycles, memory);
				break;

			case INS_ASL_ABS:
				ASLAbsolute(*this, Cycles, memory);
				break;

			case INS_ASL_ABSX:
				ASLAbsoluteX(*this, Cycles, memory);
				break;

			// 2. Logical Shift Right
			case INS_LSR_ACC:
				LSRAccumulator(*this, Cycles, memory);
				break;

			case INS_LSR_ZP:
				LSRZeroPage(*this, Cycles, memory);
				break;

			case INS_LSR_ZPX:
				LSRZeroPageX(*this, Cycles, memory);
				break;

			case INS_LSR_ABS:
				LSRAbsolute(*this, Cycles, memory);
				break;

			case INS_LSR_ABSX:
				LSRAbsoluteX(*this, Cycles, memory);
				break;

			// 3. Rotate Left
			case INS_ROL_ACC:
				ROLAccumulator(*this, Cycles, memory);
				break;

			case INS_ROL_ZP:
				ROLZeroPage(*this, Cycles, memory);
				break;

			case INS_ROL_ZPX:
				ROLZeroPageX(*this, Cycles, memory);
				break;

			case INS_ROL_ABS:
				ROLAbsolute(*this, Cycles, memory);
				break;

			case INS_ROL_ABSX:
				ROLAbsoluteX(*this, Cycles, memory);
				break;

			// 4. Rotate Right
			case INS_ROR_ACC:
				RORAccumulator(*this, Cycles, memory);
				break;

			case INS_ROR_ZP:
				RORZeroPage(*this, Cycles, memory);
				break;

			case INS_ROR_ZPX:
				RORZeroPageX(*this, Cycles, memory);
				break;

			case INS_ROR_ABS:
				RORAbsolute(*this, Cycles, memory);
				break;

			case INS_ROR_ABSX:
				RORAbsoluteX(*this, Cycles, memory);
				break;

			// Status Flag Instruction
			case INS_CLC:
				CLC(*this, Cycles);
				break;

			case INS_CLD:
				CLD(*this, Cycles);
				break;

			case INS_CLI:
				CLI(*this, Cycles);
				break;

			case INS_CLV:
				CLV(*this, Cycles);
				break;

			case INS_SEC:
				SEC(*this, Cycles);
				break;

			case INS_SED:
				SED(*this, Cycles);
				break;

			case INS_SEI:
				SEI(*this, Cycles);
				break;

            // Jump & Call Instructions
			case INS_JMP_ABS:
				JMPAbsolute(*this, Cycles, memory);
				break;
			case INS_JMP_IND:
				JMPIndirect(*this, Cycles, memory);
				break;
			case INS_JSR_ABS:
				JSRAbsolute(*this, Cycles, memory);
				break;
			case INS_RTS:
				RTS(*this, Cycles, memory);
				break;

			//stack Instructions
			case INS_TSX:
				TSX(*this, Cycles);
				break;
			case INS_TXS:
				TXS(*this, Cycles);
				break;
			case INS_PHA:
				PHA(*this, Cycles, memory);
				break;
			case INS_PHP:
				PHP(*this, Cycles, memory);
				break;
			case INS_PLA:
				PLA(*this, Cycles, memory);
				break;
			case INS_PLP:
				PLP(*this, Cycles, memory);
				break;
            default:
                printf("Instruction not allowed");
				throw - 1;
                break;
        }
    }
	return CyclesRequested - Cycles;
}           
           