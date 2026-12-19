#include "../../Header/Instruction/Jump&Call.h"
#include "../../Header/CPU.h"

void JMPAbsolute(cpu& CPU, u32& Cycles, mem& memory)
{
	WORD Address = CPU.FetchWord(Cycles, memory);
	CPU.PC = Address;
}

void JSRAbsolute(cpu& CPU, u32& Cycles, mem& memory)
{
	WORD SubroutineAddress = CPU.FetchWord(Cycles, memory);
	// Push the return address onto the stack
	WORD ReturnAddress = CPU.PC - 1; // The return address is the address of the next instruction after JSR
	memory[0x0100 + CPU.SP] = (ReturnAddress >> 8) & 0xFF; // Push high byte
	CPU.SP--;
	memory[0x0100 + CPU.SP] = ReturnAddress & 0xFF; // Push low byte
	CPU.SP--;
	CPU.PC = SubroutineAddress;
}