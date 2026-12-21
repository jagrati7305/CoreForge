#include "../../Header/Instruction/Jump&Call.h"
#include "../../Header/CPU.h"
#include "../../Header/Instruction/Stack_Operations.h"
#include <cstdio>

void JMPAbsolute(cpu& CPU, s32& Cycles, mem& memory)
{
	WORD Address = CPU.FetchWord(Cycles, memory);
	CPU.PC = Address;
}

void JMPIndirect(cpu& CPU, s32& Cycles, mem& memory)
{
	WORD PointerAddress = CPU.FetchWord(Cycles, memory);
	CPU.PC = PointerAddress;
	WORD Address = CPU.FetchWord(Cycles, memory);
	CPU.PC = Address;
}

void JSRAbsolute(cpu& CPU, s32& Cycles, mem& memory)
{
	WORD SubroutineAddress = CPU.FetchWord(Cycles, memory);
	PushPCToStack(CPU, Cycles, memory);
	CPU.PC = SubroutineAddress;
	Cycles--;
}

void RTS(cpu& CPU, s32& Cycles, mem& memory)
{
	WORD ReturnAddress = PopWordFromStack(CPU, Cycles, memory);
	CPU.PC = ReturnAddress+1;
	Cycles = Cycles - 2;
}