#include "../../Header/Instruction/Stack_Operations.h"
#include "../../Header/CPU.h"
#include <cstdio>

WORD SPtoMemoryAddress(cpu& CPU)
{
	return 0x0100 | CPU.SP;
}

void PushPCToStack(cpu& CPU, s32& Cycles, mem& memory)
{
	CPU.WriteWord(CPU.PC - 1, Cycles,SPtoMemoryAddress(CPU), memory);
	CPU.SP = CPU.SP - 2;
}

WORD PopWordFromStack(cpu& CPU, s32& Cycles, mem& memory)
{
	BYTE lower = CPU.ReadByte_Absolute(Cycles, memory, SPtoMemoryAddress(CPU)+1);
	BYTE higher = CPU.ReadByte_Absolute(Cycles, memory, SPtoMemoryAddress(CPU) + 2);
	WORD word = (higher << 8) | lower;

	CPU.SP = CPU.SP + 2;
	Cycles--;
	return word;
}


// Instructions
// 1. TSX 
void TSX(cpu& CPU, s32& Cycles)
{
	CPU.X = CPU.SP;
	Cycles--;
	CPU.SetStatus_ZN(CPU.X);
}

// 2. TSX 
void TXS(cpu& CPU, s32& Cycles)
{
	CPU.SP = CPU.X;
	Cycles--;
}

//3. PHA
void PHA(cpu& CPU, s32& Cycles, mem& memory)
{
	CPU.WriteByte(CPU.A, Cycles, SPtoMemoryAddress(CPU), memory);
	CPU.SP = CPU.SP - 1;
	Cycles--;
}

//4. PHP
void PHP(cpu& CPU, s32& Cycles, mem& memory)
{
	BYTE ProcessorStatus = (0) | (CPU.C << 6) | (CPU.Z << 5) | (CPU.I << 4) | (CPU.D << 3) | (CPU.B << 2) | (CPU.V << 1) | (CPU.N);
	CPU.WriteByte(ProcessorStatus, Cycles, SPtoMemoryAddress(CPU), memory);
	CPU.SP = CPU.SP - 1;
	Cycles--;

}

//5. PLA
void PLA(cpu& CPU, s32& Cycles, mem& memory)
{
	CPU.A = CPU.ReadByte_Absolute(Cycles, memory, SPtoMemoryAddress(CPU) + 1);
	Cycles--;
	CPU.SP = CPU.SP + 1;
	Cycles--;
	CPU.SetStatus_ZN(CPU.A);
}

//6. PLP
void PLP(cpu& CPU, s32& Cycles, mem& memory)
{
	BYTE ProcessorStatus = CPU.ReadByte_Absolute(Cycles, memory, SPtoMemoryAddress(CPU) + 1);
	CPU.C = (ProcessorStatus >> 6) & 1;
	CPU.Z = (ProcessorStatus >> 5) & 1;
	CPU.I = (ProcessorStatus >> 4) & 1;
	CPU.D = (ProcessorStatus >> 3) & 1;
	CPU.B = (ProcessorStatus >> 2) & 1;
	CPU.V = (ProcessorStatus >> 1) & 1;
	CPU.N = ProcessorStatus & 1;
	Cycles--;
	CPU.SP = CPU.SP + 1;
	Cycles--;
}