#include "../../Header/Instruction/Logical_Instruction.h"
#include "../../Header/CPU.h"

// And Instruction

void ANDImmediate(cpu& CPU, s32& Cycles, mem& memory)
{
	BYTE Value = CPU.FetchByte(Cycles, memory);
	CPU.A = CPU.A & Value;
	CPU.SetStatus_ZN(CPU.A);
}

void ANDZeroPage(cpu& CPU, s32& Cycles, mem& memory)
{
	BYTE ZeroPageAddress = CPU.FetchByte(Cycles, memory);
	BYTE Value = CPU.ReadByte_ZeroPage(Cycles, memory, ZeroPageAddress);
	CPU.A = CPU.A & Value;
	CPU.SetStatus_ZN(CPU.A);
}

void ANDZeroPageX(cpu& CPU, s32& Cycles, mem& memory)
{
	BYTE ZeroPageAddress = CPU.FetchByte(Cycles, memory);
	ZeroPageAddress = ZeroPageAddress + CPU.X;
	Cycles--;
	BYTE Value = CPU.ReadByte_ZeroPage(Cycles, memory, ZeroPageAddress);
	CPU.A = CPU.A & Value;
	CPU.SetStatus_ZN(CPU.A);
}

void ANDAbsolute(cpu& CPU, s32& Cycles, mem& memory)
{
	WORD Address = CPU.FetchWord(Cycles, memory);
	BYTE Value = CPU.ReadByte_Absolute(Cycles, memory, Address);
	CPU.A = CPU.A & Value;
	CPU.SetStatus_ZN(CPU.A);
}

void ANDAbsoluteX(cpu& CPU, s32& Cycles, mem& memory)
{
	WORD Address = CPU.FetchWord(Cycles, memory);
	Address = Address + CPU.X;
	Cycles--;
	BYTE Value = CPU.ReadByte_Absolute(Cycles, memory, Address);
	CPU.A = CPU.A & Value;
	CPU.SetStatus_ZN(CPU.A);
}

void ANDAbsoluteY(cpu& CPU, s32& Cycles, mem& memory)
{
	WORD Address = CPU.FetchWord(Cycles, memory);
	Address = Address + CPU.Y;
	Cycles--;
	BYTE Value = CPU.ReadByte_Absolute(Cycles, memory, Address);
	CPU.A = CPU.A & Value;
	CPU.SetStatus_ZN(CPU.A);
}

// EOR Instruction

void EORImmediate(cpu& CPU, s32& Cycles, mem& memory)
{
	BYTE Value = CPU.FetchByte(Cycles, memory);
	CPU.A = CPU.A ^ Value;
	CPU.SetStatus_ZN(CPU.A);
}

void EORZeroPage(cpu& CPU, s32& Cycles, mem& memory)
{
	BYTE ZeroPageAddress = CPU.FetchByte(Cycles, memory);
	BYTE Value = CPU.ReadByte_ZeroPage(Cycles, memory, ZeroPageAddress);
	CPU.A = CPU.A ^ Value;
	CPU.SetStatus_ZN(CPU.A);
}

void EORZeroPageX(cpu& CPU, s32& Cycles, mem& memory)
{
	BYTE ZeroPageAddress = CPU.FetchByte(Cycles, memory);
	ZeroPageAddress = ZeroPageAddress + CPU.X;
	Cycles--;
	BYTE Value = CPU.ReadByte_ZeroPage(Cycles, memory, ZeroPageAddress);
	CPU.A = CPU.A ^ Value;
	CPU.SetStatus_ZN(CPU.A);
}

void EORAbsolute(cpu& CPU, s32& Cycles, mem& memory)
{
	WORD Address = CPU.FetchWord(Cycles, memory);
	BYTE Value = CPU.ReadByte_Absolute(Cycles, memory, Address);
	CPU.A = CPU.A ^ Value;
	CPU.SetStatus_ZN(CPU.A);
}

void EORAbsoluteX(cpu& CPU, s32& Cycles, mem& memory)
{
	WORD Address = CPU.FetchWord(Cycles, memory);
	Address = Address + CPU.X;
	Cycles--;
	BYTE Value = CPU.ReadByte_Absolute(Cycles, memory, Address);
	CPU.A = CPU.A ^ Value;
	CPU.SetStatus_ZN(CPU.A);
}

void EORAbsoluteY(cpu& CPU, s32& Cycles, mem& memory)
{
	WORD Address = CPU.FetchWord(Cycles, memory);
	Address = Address + CPU.Y;
	Cycles--;
	BYTE Value = CPU.ReadByte_Absolute(Cycles, memory, Address);
	CPU.A = CPU.A ^ Value;
	CPU.SetStatus_ZN(CPU.A);
}

// ORA Instruction
void ORAImmediate(cpu& CPU, s32& Cycles, mem& memory)
{
	BYTE Value = CPU.FetchByte(Cycles, memory);
	CPU.A = CPU.A | Value;
	CPU.SetStatus_ZN(CPU.A);
}

void ORAZeroPage(cpu& CPU, s32& Cycles, mem& memory)
{
	BYTE ZeroPageAddress = CPU.FetchByte(Cycles, memory);
	BYTE Value = CPU.ReadByte_ZeroPage(Cycles, memory, ZeroPageAddress);
	CPU.A = CPU.A | Value;
	CPU.SetStatus_ZN(CPU.A);
}

void ORAZeroPageX(cpu& CPU, s32& Cycles, mem& memory)
{
	BYTE ZeroPageAddress = CPU.FetchByte(Cycles, memory);
	ZeroPageAddress = ZeroPageAddress + CPU.X;
	Cycles--;
	BYTE Value = CPU.ReadByte_ZeroPage(Cycles, memory, ZeroPageAddress);
	CPU.A = CPU.A | Value;
	CPU.SetStatus_ZN(CPU.A);
}

void ORAAbsolute(cpu& CPU, s32& Cycles, mem& memory)
{
	WORD Address = CPU.FetchWord(Cycles, memory);
	BYTE Value = CPU.ReadByte_Absolute(Cycles, memory, Address);
	CPU.A = CPU.A | Value;
	CPU.SetStatus_ZN(CPU.A);
}

void ORAAbsoluteX(cpu& CPU, s32& Cycles, mem& memory)
{
	WORD Address = CPU.FetchWord(Cycles, memory);
	Address = Address + CPU.X;
	Cycles--;
	BYTE Value = CPU.ReadByte_Absolute(Cycles, memory, Address);
	CPU.A = CPU.A | Value;
	CPU.SetStatus_ZN(CPU.A);
}

void ORAAbsoluteY(cpu& CPU, s32& Cycles, mem& memory)
{
	WORD Address = CPU.FetchWord(Cycles, memory);
	Address = Address + CPU.Y;
	Cycles--;
	BYTE Value = CPU.ReadByte_Absolute(Cycles, memory, Address);
	CPU.A = CPU.A | Value;
	CPU.SetStatus_ZN(CPU.A);
}

// Bit Test Instruction
void BITZeroPage(cpu& CPU, s32& Cycles, mem& memory)
{
	BYTE ZeroPageAddress = CPU.FetchByte(Cycles, memory);
	BYTE Value = CPU.ReadByte_ZeroPage(Cycles, memory, ZeroPageAddress);
	CPU.Z = (CPU.A & Value) == 0;
	CPU.N = (Value & 0b10000000) != 0;
	CPU.V = (Value & 0b01000000) != 0;
}

void BITAbsolute(cpu& CPU, s32& Cycles, mem& memory)
{
	WORD Address = CPU.FetchWord(Cycles, memory);
	BYTE Value = CPU.ReadByte_Absolute(Cycles, memory, Address);
	CPU.Z = (CPU.A & Value) == 0;
	CPU.N = (Value & 0b10000000) != 0;
	CPU.V = (Value & 0b01000000) != 0;
}