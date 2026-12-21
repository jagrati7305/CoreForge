#pragma once

#include "../CPU.h"

/* 6502 Microprocessor supports a 256 Byte Stack fixed Location 
	between memory locations $0100 and $01FF
	- Stack Pointer
*/

WORD SPtoMemoryAddress(cpu& CPU);
void PushPCToStack(cpu& CPU, s32& Cycles, mem& memory);
WORD PopWordFromStack(cpu& CPU, s32& Cycles, mem& memory);

// Instructions
// 1. TSX - transfer stack pointer to X
void TSX(cpu& CPU, s32& Cycles);

//2. TXS - transfer X to stack pointer
void TXS(cpu& CPU, s32& Cycles);

//3. PHA - push Accumulator on to the STack
void PHA(cpu& CPU, s32& Cycles, mem& memory);

//4. PhP - push processor Status on STack
void PHP(cpu& CPU, s32& Cycles, mem& memory);

//5. PLA - pull Accumulator from Stack
void PLA(cpu& CPU, s32& Cycles, mem& memory);

//6. PLP - pull proccessor status from the STack
void PLP(cpu& CPU, s32& Cycles, mem& memory);