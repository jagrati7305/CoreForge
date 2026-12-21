#pragma once

#include "../CPU.h"

/* 6502 Microprocessor supports a 256 Byte Stack fixed Location 
	between memory locations $0100 and $01FF
	- Stack Pointer
*/

WORD SPtoMemoryAddress(cpu& CPU);
void PushPCToStack(cpu& CPU, s32& Cycles, mem& memory);
WORD PopWordFromStack(cpu& CPU, s32& Cycles, mem& memory);