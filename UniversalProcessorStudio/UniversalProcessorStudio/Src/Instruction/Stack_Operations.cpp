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

