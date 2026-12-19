#include "../../Header/Instruction/Inc&Dec.h"

void INCZeroPage(cpu& CPU, s32& Cycles, mem& memory)
{
	BYTE ZeroPageAddress = CPU.FetchByte(Cycles, memory);
	BYTE Value = CPU.ReadByte_ZeroPage(Cycles, memory, ZeroPageAddress);
	Value++;
	memory[ZeroPageAddress] = Value;
	CPU.SetStatus_ZN();
}

void INCZeroPageX(cpu& CPU, s32& Cycles, mem& memory)
{
	BYTE ZeroPageAddress = CPU.FetchByte(Cycles, memory);
	ZeroPageAddress = ZeroPageAddress + CPU.X;
	BYTE Value = CPU.ReadByte_ZeroPage(Cycles, memory, ZeroPageAddress);
	Value++;
	memory[ZeroPageAddress] = Value;
	CPU.SetStatus_ZN();
}

void INCAbsolute(cpu& CPU, s32& Cycles, mem& memory)
{
	WORD AbsoluteAddress = CPU.FetchWord(Cycles, memory);
	BYTE Value = CPU.ReadByte_Absolute(Cycles, memory, AbsoluteAddress);
	Value++;
	memory[AbsoluteAddress] = Value;
	CPU.SetStatus_ZN();
}

void INCAbsoluteX(cpu& CPU, s32& Cycles, mem& memory)
{
	WORD AbsoluteAddress = CPU.FetchWord(Cycles, memory);
	AbsoluteAddress = AbsoluteAddress + CPU.X;
	BYTE Value = CPU.ReadByte_Absolute(Cycles, memory, AbsoluteAddress);
	Value++;
	memory[AbsoluteAddress] = Value;
	CPU.SetStatus_ZN();
}

void INX(cpu& CPU, s32& Cycles, mem& memory)
{
	CPU.X++;
	Cycles--;
	CPU.SetStatus_ZN();
}

void INY(cpu& CPU, s32& Cycles, mem& memory)
{
	CPU.Y++;
	Cycles--;
	CPU.SetStatus_ZN();
}

void DECZeroPage(cpu& CPU, s32& Cycles, mem& memory)
{
	BYTE ZeroPageAddress = CPU.FetchByte(Cycles, memory);
	BYTE Value = CPU.ReadByte_ZeroPage(Cycles, memory, ZeroPageAddress);
	Value--;
	memory[ZeroPageAddress] = Value;
	CPU.SetStatus_ZN();
}

void DECZeroPageX(cpu& CPU, s32& Cycles, mem& memory)
{
	BYTE ZeroPageAddress = CPU.FetchByte(Cycles, memory);
	ZeroPageAddress = ZeroPageAddress + CPU.X;
	BYTE Value = CPU.ReadByte_ZeroPage(Cycles, memory, ZeroPageAddress);
	Value--;
	memory[ZeroPageAddress] = Value;
	CPU.SetStatus_ZN();
}

void DECAbsolute(cpu& CPU, s32& Cycles, mem& memory)
{
	WORD AbsoluteAddress = CPU.FetchWord(Cycles, memory);
	BYTE Value = CPU.ReadByte_Absolute(Cycles, memory, AbsoluteAddress);
	Value--;
	memory[AbsoluteAddress] = Value;
	CPU.SetStatus_ZN();
}

void DECAbsoluteX(cpu& CPU, s32& Cycles, mem& memory)
{
	WORD AbsoluteAddress = CPU.FetchWord(Cycles, memory);
	AbsoluteAddress = AbsoluteAddress + CPU.X;
	BYTE Value = CPU.ReadByte_Absolute(Cycles, memory, AbsoluteAddress);
	Value--;
	memory[AbsoluteAddress] = Value;
	CPU.SetStatus_ZN();
}

void DEX(cpu& CPU, s32& Cycles, mem& memory)
{
	CPU.X--;
	Cycles--;
	CPU.SetStatus_ZN();
}

void DEY(cpu& CPU, s32& Cycles, mem& memory)
{
	CPU.Y--;
	Cycles--;
	CPU.SetStatus_ZN();
}
