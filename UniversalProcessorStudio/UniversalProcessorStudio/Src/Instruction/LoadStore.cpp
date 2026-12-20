#include "../../Header/Instruction/LoadStore.h"
#include "../../Header/CPU.h"

// Load Accumulator Instructions
void LDAImmediate(cpu& CPU, s32& Cycles, mem& memory)
{
	BYTE Value = CPU.FetchByte(Cycles, memory);
	CPU.A = Value;
	CPU.SetStatus_ZN(CPU.A);
}

void LDAZeroPage(cpu& CPU, s32& Cycles, mem& memory)
{
	BYTE ZeroPageAddress = CPU.AM_ZeroPage(Cycles, memory);
	CPU.A = CPU.ReadByte_ZeroPage(Cycles, memory, ZeroPageAddress);
	CPU.SetStatus_ZN(CPU.A);
}

void LDAZeroPageX(cpu& CPU, s32& Cycles, mem& memory)
{
	BYTE ZeroPageAddress = CPU.AM_ZeroPage_X(Cycles, memory);
	CPU.A = CPU.ReadByte_ZeroPage(Cycles, memory, ZeroPageAddress);
	CPU.SetStatus_ZN(CPU.A);
}

void LDAAbsolute(cpu& CPU, s32& Cycles, mem& memory)
{
	WORD AbsoluteAddress = CPU.AM_Absolute(Cycles, memory);
	CPU.A = CPU.ReadByte_Absolute(Cycles, memory, AbsoluteAddress);
	CPU.SetStatus_ZN(CPU.A);
}

void LDAAbsoluteX(cpu& CPU, s32& Cycles, mem& memory)
{
	WORD AbsoluteAddress = CPU.AM_Absolute_X(Cycles, memory);
	CPU.A = CPU.ReadByte_Absolute(Cycles, memory, AbsoluteAddress);
	CPU.SetStatus_ZN(CPU.A);
}

void LDAAbsoluteY(cpu& CPU, s32& Cycles, mem& memory)
{
	WORD AbsoluteAddress = CPU.AM_Absolute_Y(Cycles, memory);
	CPU.A = CPU.ReadByte_Absolute(Cycles, memory, AbsoluteAddress);
	CPU.SetStatus_ZN(CPU.A);
}

// Load X Register Instructions
void LDXImmediate(cpu& CPU, s32& Cycles, mem& memory)
{
	BYTE Value = CPU.FetchByte(Cycles, memory);
	CPU.X = Value;
	CPU.SetStatus_ZN(CPU.X);
}

void LDXZeroPage(cpu& CPU, s32& Cycles, mem& memory)
{
	BYTE ZeroPageAddress = CPU.AM_ZeroPage(Cycles, memory);
	CPU.X = CPU.ReadByte_ZeroPage(Cycles, memory, ZeroPageAddress);
	CPU.SetStatus_ZN(CPU.X);
}

void LDXZeroPageY(cpu& CPU, s32& Cycles, mem& memory)
{
	BYTE ZeroPageAddress = CPU.AM_ZeroPage_Y(Cycles, memory);
	CPU.X = CPU.ReadByte_ZeroPage(Cycles, memory, ZeroPageAddress);
	CPU.SetStatus_ZN(CPU.X);
}

void LDXAbsolute(cpu& CPU, s32& Cycles, mem& memory)
{
	WORD AbsoluteAddress = CPU.AM_Absolute(Cycles, memory);
	CPU.X = CPU.ReadByte_Absolute(Cycles, memory, AbsoluteAddress);
	CPU.SetStatus_ZN(CPU.X);
}

void LDXAbsoluteY(cpu& CPU, s32& Cycles, mem& memory)
{
	WORD AbsoluteAddress = CPU.AM_Absolute_Y(Cycles, memory);
	CPU.X = CPU.ReadByte_Absolute(Cycles, memory, AbsoluteAddress);
	CPU.SetStatus_ZN(CPU.X);
}

// Load Y Register Instructions
void LDYImmediate(cpu& CPU, s32& Cycles, mem& memory)
{
	BYTE Value = CPU.FetchByte(Cycles, memory);
	CPU.Y = Value;
	CPU.SetStatus_ZN(CPU.Y);
}

void LDYZeroPage(cpu& CPU, s32& Cycles, mem& memory)
{
	BYTE ZeroPageAddress = CPU.AM_ZeroPage(Cycles, memory);
	CPU.Y = CPU.ReadByte_ZeroPage(Cycles, memory, ZeroPageAddress);
	CPU.SetStatus_ZN(CPU.Y);
}

void LDYZeroPageX(cpu& CPU, s32& Cycles, mem& memory)
{
	BYTE ZeroPageAddress = CPU.AM_ZeroPage_X(Cycles, memory);
	CPU.Y = CPU.ReadByte_ZeroPage(Cycles, memory, ZeroPageAddress);
	CPU.SetStatus_ZN(CPU.Y);
}
void LDYAbsolute(cpu& CPU, s32& Cycles, mem& memory)
{
	WORD AbsoluteAddress = CPU.AM_Absolute(Cycles, memory);
	CPU.Y = CPU.ReadByte_Absolute(Cycles, memory, AbsoluteAddress);
	CPU.SetStatus_ZN(CPU.Y);
}

void LDYAbsoluteX(cpu& CPU, s32& Cycles, mem& memory)
{
	WORD AbsoluteAddress = CPU.AM_Absolute_X(Cycles, memory);
	CPU.Y = CPU.ReadByte_Absolute(Cycles, memory, AbsoluteAddress);
	CPU.SetStatus_ZN(CPU.Y);
}

// Store Accumulator Instructions

void STAZeroPage(cpu& CPU, s32& Cycles, mem& memory)
{
	BYTE ZeroPageAddress = CPU.AM_ZeroPage(Cycles, memory);
	CPU.WriteByte(CPU.A, Cycles, ZeroPageAddress, memory);
}

void STAZeroPageX(cpu& CPU, s32& Cycles, mem& memory)
{
	BYTE ZeroPageAddress = CPU.AM_ZeroPage_X(Cycles, memory);
	CPU.WriteByte(CPU.A, Cycles, ZeroPageAddress, memory);
}

void STAAbsolute(cpu& CPU, s32& Cycles, mem& memory)
{
	WORD AbsoluteAddress = CPU.AM_Absolute(Cycles, memory);
	CPU.WriteByte(CPU.A, Cycles, AbsoluteAddress, memory);
}

void STAAbsoluteX(cpu& CPU, s32& Cycles, mem& memory)
{
	WORD AbsoluteAddress = CPU.AM_Absolute_X_mem(Cycles, memory);
	CPU.WriteByte(CPU.A, Cycles, AbsoluteAddress, memory);
}

void STAAbsoluteY(cpu& CPU, s32& Cycles, mem& memory)
{
	WORD AbsoluteAddress = CPU.AM_Absolute_Y_mem(Cycles, memory);
	CPU.WriteByte(CPU.A, Cycles, AbsoluteAddress, memory);
}

// STX Instructions

void STXZeroPage(cpu& CPU, s32& Cycles, mem& memory)
{
	BYTE ZeroPageAddress = CPU.AM_ZeroPage(Cycles, memory);
	CPU.WriteByte(CPU.X, Cycles, ZeroPageAddress, memory);
}

void STXZeroPageY(cpu& CPU, s32& Cycles, mem& memory)
{
	BYTE ZeroPageAddress = CPU.AM_ZeroPage_Y(Cycles, memory);
	CPU.WriteByte(CPU.X, Cycles, ZeroPageAddress, memory);
}

void STXAbsolute(cpu& CPU, s32& Cycles, mem& memory)
{
	WORD AbsoluteAddress = CPU.AM_Absolute(Cycles, memory);
	CPU.WriteByte(CPU.X, Cycles, AbsoluteAddress, memory);
}


/* STY INSTRUCTION*/

void STYZeroPage(cpu& CPU, s32& Cycles, mem& memory)
{
	BYTE ZeroPageAddress = CPU.AM_ZeroPage(Cycles, memory);
	CPU.WriteByte(CPU.Y, Cycles, ZeroPageAddress, memory);
}

void STYZeroPageX(cpu& CPU, s32& Cycles, mem& memory)
{
	BYTE ZeroPageAddress = CPU.AM_ZeroPage_X(Cycles, memory);
	CPU.WriteByte(CPU.Y, Cycles, ZeroPageAddress, memory);
}

void STYAbsolute(cpu& CPU, s32& Cycles, mem& memory)
{
	WORD AbsoluteAddress = CPU.AM_Absolute(Cycles, memory);
	CPU.WriteByte(CPU.Y, Cycles, AbsoluteAddress, memory);
}
