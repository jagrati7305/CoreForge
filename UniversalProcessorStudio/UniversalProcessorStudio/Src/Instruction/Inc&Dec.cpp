#include "../../Header/Instruction/Inc&Dec.h"

void INCZeroPage(cpu& CPU, s32& Cycles, mem& memory)
{
	BYTE ZeroPageAddress = CPU.FetchByte(Cycles, memory);
	BYTE Value = CPU.ReadByte_ZeroPage(Cycles, memory, ZeroPageAddress);
	Value++;
	memory[ZeroPageAddress] = Value;
	CPU.SetStatus_ZN(Value);
}

void INCZeroPageX(cpu& CPU, s32& Cycles, mem& memory)
{
	BYTE ZeroPageAddress = CPU.FetchByte(Cycles, memory);
	ZeroPageAddress = ZeroPageAddress + CPU.X;
	BYTE Value = CPU.ReadByte_ZeroPage(Cycles, memory, ZeroPageAddress);
	Value++;
	memory[ZeroPageAddress] = Value;
	CPU.SetStatus_ZN(Value);
}

void INCAbsolute(cpu& CPU, s32& Cycles, mem& memory)
{
	WORD AbsoluteAddress = CPU.FetchWord(Cycles, memory);
	BYTE Value = CPU.ReadByte_Absolute(Cycles, memory, AbsoluteAddress);
	Value++;
	memory[AbsoluteAddress] = Value;
	CPU.SetStatus_ZN(Value);
}

void INCAbsoluteX(cpu& CPU, s32& Cycles, mem& memory)
{
	WORD AbsoluteAddress = CPU.FetchWord(Cycles, memory);
	AbsoluteAddress = AbsoluteAddress + CPU.X;
	BYTE Value = CPU.ReadByte_Absolute(Cycles, memory, AbsoluteAddress);
	Value++;
	memory[AbsoluteAddress] = Value;
	CPU.SetStatus_ZN(Value);
}

void INX(cpu& CPU, s32& Cycles, mem& memory)
{
	CPU.X++;
	Cycles--;
	CPU.SetStatus_ZN(CPU.X);
}

void INY(cpu& CPU, s32& Cycles, mem& memory)
{
	CPU.Y++;
	Cycles--;
	CPU.SetStatus_ZN(CPU.Y);
}

void DECZeroPage(cpu& CPU, s32& Cycles, mem& memory)
{
	BYTE ZeroPageAddress = CPU.FetchByte(Cycles, memory);
	BYTE Value = CPU.ReadByte_ZeroPage(Cycles, memory, ZeroPageAddress);
	Value--;
	memory[ZeroPageAddress] = Value;
	CPU.SetStatus_ZN(Value);
}

void DECZeroPageX(cpu& CPU, s32& Cycles, mem& memory)
{
	BYTE ZeroPageAddress = CPU.FetchByte(Cycles, memory);
	ZeroPageAddress = ZeroPageAddress + CPU.X;
	BYTE Value = CPU.ReadByte_ZeroPage(Cycles, memory, ZeroPageAddress);
	Value--;
	memory[ZeroPageAddress] = Value;
	CPU.SetStatus_ZN(Value);
}

void DECAbsolute(cpu& CPU, s32& Cycles, mem& memory)
{
	WORD AbsoluteAddress = CPU.FetchWord(Cycles, memory);
	BYTE Value = CPU.ReadByte_Absolute(Cycles, memory, AbsoluteAddress);
	Value--;
	memory[AbsoluteAddress] = Value;
	CPU.SetStatus_ZN(Value);
}

void DECAbsoluteX(cpu& CPU, s32& Cycles, mem& memory)
{
	WORD AbsoluteAddress = CPU.FetchWord(Cycles, memory);
	AbsoluteAddress = AbsoluteAddress + CPU.X;
	BYTE Value = CPU.ReadByte_Absolute(Cycles, memory, AbsoluteAddress);
	Value--;
	memory[AbsoluteAddress] = Value;
	CPU.SetStatus_ZN(Value);
}

void DEX(cpu& CPU, s32& Cycles, mem& memory)
{
	CPU.X--;
	Cycles--;
	CPU.SetStatus_ZN(CPU.X);
}

void DEY(cpu& CPU, s32& Cycles, mem& memory)
{
	CPU.Y--;
	Cycles--;
	CPU.SetStatus_ZN(CPU.Y);
}
