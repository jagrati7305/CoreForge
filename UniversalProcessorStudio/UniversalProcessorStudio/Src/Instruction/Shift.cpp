#include "../../Header/Instruction/Shift.h"
#include "../../Header/CPU.h"

void ASLAccumulator(cpu& CPU, s32& Cycles, mem& memory)
{
	// Shift the accumulator left by 1 bit
	CPU.C = (CPU.A & 0x80) >> 7; // Set carry flag on the leftmost bit
	CPU.A = (CPU.A << 1) & 0xFF; // Shift left and mask to 8 bits
	CPU.SetStatus_ZN(CPU.A);
	Cycles--;
}

void ASLZeroPage(cpu& CPU, s32& Cycles, mem& memory)
{
	BYTE ZeroPageAddress = CPU.FetchByte(Cycles, memory);
	BYTE Value = CPU.ReadByte_ZeroPage(Cycles, memory, ZeroPageAddress);
	CPU.C = (Value & 0x80) >> 7; // Set carry flag on the leftmost bit
	Value = (Value << 1) & 0xFF; // Shift left and mask to 8 bits
	memory[ZeroPageAddress] = Value;     
	CPU.SetStatus_ZN(CPU.A);
	Cycles--;
}

void ASLZeroPageX(cpu& CPU, s32& Cycles, mem& memory)
{
	BYTE ZeroPageAddress = CPU.FetchByte(Cycles, memory);
	ZeroPageAddress = (ZeroPageAddress + CPU.X) & 0xFF; 

	BYTE Value = CPU.ReadByte_ZeroPage(Cycles, memory, ZeroPageAddress);
	CPU.C = (Value & 0x80) >> 7; // Set carry flag on the leftmost bit
	Value = (Value << 1) & 0xFF; // Shift left and mask to 8 bits
	memory[ZeroPageAddress] = Value;
	CPU.SetStatus_ZN(CPU.A);
	Cycles--;
}

void ASLAbsolute(cpu& CPU, s32& Cycles, mem& memory)
{
	WORD AbsoluteAddress = CPU.FetchWord(Cycles, memory);
	BYTE Value = CPU.ReadByte_Absolute(Cycles, memory, AbsoluteAddress);
	CPU.C = (Value & 0x80) >> 7; // Set carry flag on the leftmost bit
	Value = (Value << 1) & 0xFF; // Shift left and mask to 8 bits
	memory[AbsoluteAddress] = Value;
	CPU.SetStatus_ZN(CPU.A);
	Cycles--;
}

void ASLAbsoluteX(cpu& CPU, s32& Cycles, mem& memory)
{
	WORD AbsoluteAddress = CPU.FetchWord(Cycles, memory);
	AbsoluteAddress += CPU.X; // Add the X register to the absolute address
	BYTE Value = CPU.ReadByte_Absolute(Cycles, memory, AbsoluteAddress);
	CPU.C = (Value & 0x80) >> 7; // Set carry flag on the leftmost bit
	Value = (Value << 1) & 0xFF; // Shift left and mask to 8 bits
	memory[AbsoluteAddress] = Value;
	CPU.SetStatus_ZN(CPU.A);
	Cycles--;
}

void LSRAccumulator(cpu& CPU, s32& Cycles, mem& memory)
{
	CPU.C = CPU.A & 0x01; // Set carry flag on the rightmost bit
	CPU.A >>= 1;          // Shift right
	CPU.SetStatus_ZN(CPU.A);   // Update Zero and Negative flags
	Cycles--;
}

void LSRZeroPage(cpu& CPU, s32& Cycles, mem& memory)
{
	BYTE ZeroPageAddress = CPU.FetchByte(Cycles, memory);
	BYTE Value = CPU.ReadByte_ZeroPage(Cycles, memory, ZeroPageAddress);
	CPU.C = Value & 0x01; // Set carry flag on the rightmost bit
	Value >>= 1;          // Shift right
	memory[ZeroPageAddress] = Value;
	CPU.SetStatus_ZN(CPU.A);   // Update Zero and Negative flags
	Cycles--;
}

void LSRZeroPageX(cpu& CPU, s32& Cycles, mem& memory)
{
	BYTE ZeroPageAddress = CPU.FetchByte(Cycles, memory);
	ZeroPageAddress = (ZeroPageAddress + CPU.X) & 0xFF; // Add X register and wrap around
	BYTE Value = CPU.ReadByte_ZeroPage(Cycles, memory, ZeroPageAddress);
	CPU.C = Value & 0x01; // Set carry flag on the rightmost bit
	Value >>= 1;          // Shift right
	memory[ZeroPageAddress] = Value;
	CPU.SetStatus_ZN(CPU.A);   // Update Zero and Negative flags
	Cycles--;
}

void LSRAbsolute(cpu& CPU, s32& Cycles, mem& memory)
{
	WORD AbsoluteAddress = CPU.FetchWord(Cycles, memory);
	BYTE Value = CPU.ReadByte_Absolute(Cycles, memory, AbsoluteAddress);
	CPU.C = Value & 0x01; // Set carry flag on the rightmost bit
	Value >>= 1;          // Shift right
	memory[AbsoluteAddress] = Value;
	CPU.SetStatus_ZN(CPU.A);   // Update Zero and Negative flags
	Cycles--;
}

void LSRAbsoluteX(cpu& CPU, s32& Cycles, mem& memory)
{
	WORD AbsoluteAddress = CPU.FetchWord(Cycles, memory);
	AbsoluteAddress += CPU.X; // Add the X register to the absolute address
	BYTE Value = CPU.ReadByte_Absolute(Cycles, memory, AbsoluteAddress);
	CPU.C = Value & 0x01; // Set carry flag on the rightmost bit
	Value >>= 1;          // Shift right
	memory[AbsoluteAddress] = Value;
	CPU.SetStatus_ZN(CPU.A);   // Update Zero and Negative flags
	Cycles--;
}

void ROLAccumulator(cpu& CPU, s32& Cycles, mem& memory)
{
	BYTE OldCarry = CPU.C;
	CPU.C = (CPU.A & 0x80) >> 7; // Set carry flag on the leftmost bit
	CPU.A = (CPU.A << 1) | OldCarry; // Shift left and add old carry
	CPU.SetStatus_ZN(CPU.A);
	Cycles--;
}

void ROLZeroPage(cpu& CPU, s32& Cycles, mem& memory)
{
	BYTE ZeroPageAddress = CPU.FetchByte(Cycles, memory);
	BYTE Value = CPU.ReadByte_ZeroPage(Cycles, memory, ZeroPageAddress);
	BYTE OldCarry = CPU.C;
	CPU.C = (Value & 0x80) >> 7; // Set carry flag on the leftmost bit
	Value = (Value << 1) | OldCarry; // Shift left and add old carry
	memory[ZeroPageAddress] = Value;
	CPU.SetStatus_ZN(CPU.A);
	Cycles--;
}

void ROLZeroPageX(cpu& CPU, s32& Cycles, mem& memory)
{
	BYTE ZeroPageAddress = CPU.FetchByte(Cycles, memory);
	ZeroPageAddress = (ZeroPageAddress + CPU.X) & 0xFF; // Add X register and wrap around
	BYTE Value = CPU.ReadByte_ZeroPage(Cycles, memory, ZeroPageAddress);
	BYTE OldCarry = CPU.C;
	CPU.C = (Value & 0x80) >> 7; // Set carry flag on the leftmost bit
	Value = (Value << 1) | OldCarry; // Shift left and add old carry
	memory[ZeroPageAddress] = Value;
	CPU.SetStatus_ZN(CPU.A);
	Cycles--;
}

void ROLAbsolute(cpu& CPU, s32& Cycles, mem& memory)
{
	WORD AbsoluteAddress = CPU.FetchWord(Cycles, memory);
	BYTE Value = CPU.ReadByte_Absolute(Cycles, memory, AbsoluteAddress);
	BYTE OldCarry = CPU.C;
	CPU.C = (Value & 0x80) >> 7; // Set carry flag on the leftmost bit
	Value = (Value << 1) | OldCarry; // Shift left and add old carry
	memory[AbsoluteAddress] = Value;
	CPU.SetStatus_ZN(CPU.A);
	Cycles--;
}

void ROLAbsoluteX(cpu& CPU, s32& Cycles, mem& memory)
{
	WORD AbsoluteAddress = CPU.FetchWord(Cycles, memory);
	AbsoluteAddress += CPU.X; // Add the X register to the absolute address
	BYTE Value = CPU.ReadByte_Absolute(Cycles, memory, AbsoluteAddress);
	BYTE OldCarry = CPU.C;
	CPU.C = (Value & 0x80) >> 7; // Set carry flag on the leftmost bit
	Value = (Value << 1) | OldCarry; // Shift left and add old carry
	memory[AbsoluteAddress] = Value;
	CPU.SetStatus_ZN(CPU.A);
	Cycles--;
}

void RORAccumulator(cpu& CPU, s32& Cycles, mem& memory)
{
	BYTE OldCarry = CPU.C;
	CPU.C = CPU.A & 0x01; // Set carry flag on the rightmost bit
	CPU.A = (CPU.A >> 1) | (OldCarry << 7); // Shift right and add old carry to the leftmost bit
	CPU.SetStatus_ZN(CPU.A);
	Cycles--;
}

void RORZeroPage(cpu& CPU, s32& Cycles, mem& memory)
{
	BYTE ZeroPageAddress = CPU.FetchByte(Cycles, memory);
	BYTE Value = CPU.ReadByte_ZeroPage(Cycles, memory, ZeroPageAddress);
	BYTE OldCarry = CPU.C;
	CPU.C = Value & 0x01; // Set carry flag on the rightmost bit
	Value = (Value >> 1) | (OldCarry << 7); // Shift right and add old carry to the leftmost bit
	memory[ZeroPageAddress] = Value;
	CPU.SetStatus_ZN(CPU.A);
	Cycles--;
}

void RORZeroPageX(cpu& CPU, s32& Cycles, mem& memory)
{
	BYTE ZeroPageAddress = CPU.FetchByte(Cycles, memory);
	ZeroPageAddress = (ZeroPageAddress + CPU.X) & 0xFF; // Add X register and wrap around
	BYTE Value = CPU.ReadByte_ZeroPage(Cycles, memory, ZeroPageAddress);
	BYTE OldCarry = CPU.C;
	CPU.C = Value & 0x01; // Set carry flag on the rightmost bit
	Value = (Value >> 1) | (OldCarry << 7); // Shift right and add old carry to the leftmost bit
	memory[ZeroPageAddress] = Value;
	CPU.SetStatus_ZN(CPU.A);
	Cycles--;
}

void RORAbsolute(cpu& CPU, s32& Cycles, mem& memory)
{
	WORD AbsoluteAddress = CPU.FetchWord(Cycles, memory);
	BYTE Value = CPU.ReadByte_Absolute(Cycles, memory, AbsoluteAddress);
	BYTE OldCarry = CPU.C;
	CPU.C = Value & 0x01; // Set carry flag on the rightmost bit
	Value = (Value >> 1) | (OldCarry << 7); // Shift right and add old carry to the leftmost bit
	memory[AbsoluteAddress] = Value;
	CPU.SetStatus_ZN(CPU.A);
	Cycles--;
}

void RORAbsoluteX(cpu& CPU, s32& Cycles, mem& memory)
{
	WORD AbsoluteAddress = CPU.FetchWord(Cycles, memory);
	AbsoluteAddress += CPU.X; // Add the X register to the absolute address
	BYTE Value = CPU.ReadByte_Absolute(Cycles, memory, AbsoluteAddress);
	BYTE OldCarry = CPU.C;
	CPU.C = Value & 0x01; // Set carry flag on the rightmost bit
	Value = (Value >> 1) | (OldCarry << 7); // Shift right and add old carry to the leftmost bit
	memory[AbsoluteAddress] = Value;
	CPU.SetStatus_ZN(CPU.A);
	Cycles--;
}