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
	BYTE ZeroPageAddress = CPU.FetchByte(Cycles, memory);
	CPU.A = CPU.ReadByte_ZeroPage(Cycles, memory, ZeroPageAddress);
	CPU.SetStatus_ZN(CPU.A);
}

void LDAZeroPageX(cpu& CPU, s32& Cycles, mem& memory)
{
	BYTE ZeroPageAddress = CPU.FetchByte(Cycles, memory);
	ZeroPageAddress = ZeroPageAddress + CPU.X;
	Cycles--;
	CPU.A = CPU.ReadByte_ZeroPage(Cycles, memory, ZeroPageAddress);
	CPU.SetStatus_ZN(CPU.A);
}

void LDAAbsolute(cpu& CPU, s32& Cycles, mem& memory)
{
   	WORD Address = CPU.FetchWord(Cycles, memory);
	CPU.A = CPU.ReadByte_Absolute(Cycles, memory, Address);
	CPU.SetStatus_ZN(CPU.A);
}

void LDAAbsoluteX(cpu& CPU, s32& Cycles, mem& memory)
{
	WORD Address = CPU.FetchWord(Cycles, memory);
	WORD AbsAddressX = Address + CPU.X;
	if (AbsAddressX - Address >= 0xFF)
	{
		Cycles--;
	}
	CPU.A = CPU.ReadByte_Absolute(Cycles, memory, AbsAddressX);
	CPU.SetStatus_ZN(CPU.A);
}

void LDAAbsoluteY(cpu& CPU, s32& Cycles, mem& memory)
{
	WORD Address = CPU.FetchWord(Cycles, memory);
	WORD AbsAddressY = Address + CPU.Y;
	if (AbsAddressY - Address >= 0xFF)
	{
		Cycles--;
	}
	CPU.A = CPU.ReadByte_Absolute(Cycles, memory, AbsAddressY);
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
	BYTE ZeroPageAddress = CPU.FetchByte(Cycles, memory);
	CPU.X = CPU.ReadByte_ZeroPage(Cycles, memory, ZeroPageAddress);
	CPU.SetStatus_ZN(CPU.X);
}

void LDXZeroPageY(cpu& CPU, s32& Cycles, mem& memory)
{
	BYTE ZeroPageAddress = CPU.FetchByte(Cycles, memory);
	ZeroPageAddress = ZeroPageAddress + CPU.Y;
	Cycles--;
	CPU.X = CPU.ReadByte_ZeroPage(Cycles, memory, ZeroPageAddress);
	CPU.SetStatus_ZN(CPU.X);
}

void LDXAbsolute(cpu& CPU, s32& Cycles, mem& memory)
{
	WORD Address = CPU.FetchWord(Cycles, memory);
	CPU.X = CPU.ReadByte_Absolute(Cycles, memory, Address);
	CPU.SetStatus_ZN(CPU.X);
}

void LDXAbsoluteY(cpu& CPU, s32& Cycles, mem& memory)
{
	WORD Address = CPU.FetchWord(Cycles, memory);
	Address = Address + CPU.Y;
	if (CPU.Y >= 0xFF)
	{
		Cycles--;
	}
	CPU.X = CPU.ReadByte_Absolute(Cycles, memory, Address);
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
	BYTE ZeroPageAddress = CPU.FetchByte(Cycles, memory);
	CPU.Y = CPU.ReadByte_ZeroPage(Cycles, memory, ZeroPageAddress);
	CPU.SetStatus_ZN(CPU.Y);
}

void LDYZeroPageX(cpu& CPU, s32& Cycles, mem& memory)
{
	BYTE ZeroPageAddress = CPU.FetchByte(Cycles, memory);
	ZeroPageAddress = ZeroPageAddress + CPU.X;
	Cycles--;
	CPU.Y = CPU.ReadByte_ZeroPage(Cycles, memory, ZeroPageAddress);
	CPU.SetStatus_ZN(CPU.Y);
}
void LDYAbsolute(cpu& CPU, s32& Cycles, mem& memory)
{
	WORD Address = CPU.FetchWord(Cycles, memory);
	CPU.Y = CPU.ReadByte_Absolute(Cycles, memory, Address);
	CPU.SetStatus_ZN(CPU.Y);
}

void LDYAbsoluteX(cpu& CPU, s32& Cycles, mem& memory)
{
	WORD Address = CPU.FetchWord(Cycles, memory);
	Address = Address + CPU.X;
	if (CPU.X >= 0xFF)
	{
		Cycles--;
	}
	CPU.Y = CPU.ReadByte_Absolute(Cycles, memory, Address);
	CPU.SetStatus_ZN(CPU.Y);
}

// Store Accumulator Instructions
void STAZeroPage(cpu& CPU, s32& Cycles, mem& memory)
{
	BYTE ZeroPageAddress = CPU.FetchByte(Cycles, memory);
	memory[ZeroPageAddress] = CPU.A;
	Cycles--;
}

void STAZeroPageX(cpu& CPU, s32& Cycles, mem& memory)
{
	BYTE ZeroPageAddress = CPU.FetchByte(Cycles, memory);
	ZeroPageAddress = ZeroPageAddress + CPU.X;
	Cycles--;
	memory[ZeroPageAddress] = CPU.A;
	Cycles--;
}

void STAAbsolute(cpu& CPU, s32& Cycles, mem& memory)
{
	WORD Address = CPU.FetchWord(Cycles, memory);
	memory[Address] = CPU.A;
	Cycles--;
}

void STAAbsoluteX(cpu& CPU, s32& Cycles, mem& memory)
{
	WORD Address = CPU.FetchWord(Cycles, memory);
	Address = Address + CPU.X;
	Cycles--;
	memory[Address] = CPU.A;
	Cycles--;
}

void STAAbsoluteY(cpu& CPU, s32& Cycles, mem& memory)
{
	WORD Address = CPU.FetchWord(Cycles, memory);
	Address = Address + CPU.Y;
	Cycles--;
	memory[Address] = CPU.A;
	Cycles--;
}

void STXZeroPage(cpu& CPU, s32& Cycles, mem& memory)
{
	BYTE ZeroPageAddress = CPU.FetchByte(Cycles, memory);
	memory[ZeroPageAddress] = CPU.X;
	Cycles--;
}

void STXZeroPageY(cpu& CPU, s32& Cycles, mem& memory)
{
	BYTE ZeroPageAddress = CPU.FetchByte(Cycles, memory);
	ZeroPageAddress = ZeroPageAddress + CPU.Y;
	Cycles--;
	memory[ZeroPageAddress] = CPU.X;
	Cycles--;
}

void STXAbsolute(cpu& CPU, s32& Cycles, mem& memory)
{
	WORD Address = CPU.FetchWord(Cycles, memory);
	memory[Address] = CPU.X;
	Cycles--;
}

void STYZeroPage(cpu& CPU, s32& Cycles, mem& memory)
{
	BYTE ZeroPageAddress = CPU.FetchByte(Cycles, memory);
	memory[ZeroPageAddress] = CPU.Y;
	Cycles--;
}

void STYZeroPageX(cpu& CPU, s32& Cycles, mem& memory)
{
	BYTE ZeroPageAddress = CPU.FetchByte(Cycles, memory);
	ZeroPageAddress = ZeroPageAddress + CPU.X;
	Cycles--;
	memory[ZeroPageAddress] = CPU.Y;
	Cycles--;
}

void STYAbsolute(cpu& CPU, s32& Cycles, mem& memory)
{
	WORD Address = CPU.FetchWord(Cycles, memory);
	memory[Address] = CPU.Y;
	Cycles--;
}
