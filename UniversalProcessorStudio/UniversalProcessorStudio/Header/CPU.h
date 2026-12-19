#pragma once
#include "Types.h"
#include "Memory.h"
#include "Instructions.h"

struct cpu
{
	WORD PC;
	BYTE SP;
	// Registers
	BYTE A;
	BYTE X;
	BYTE Y;
	// Processor Status --> Status Register
	BYTE C : 1; // CARRY FLAG
	BYTE Z : 1; // ZERO FLAG
	BYTE I : 1; // INTERRUPT DISABLE
	BYTE D : 1; // DECIMAL MODE
	BYTE B : 1; // BREAK COMMAND
	BYTE V : 1; // OVERFLOW FLAG
	BYTE N : 1; // NEGATIVE FLAG

	// CPU Functions
	void Reset(mem& memory);

	BYTE FetchByte(s32& Cycles, mem& memory);

	WORD FetchWord(s32& Cycles, mem& memory);

	BYTE ReadByte_ZeroPage(s32& Cycles, mem& memory, BYTE Address);

	BYTE ReadByte_Absolute(s32& Cycles, mem& memory, WORD Address);

	s32 Execute(s32 Cycles, mem& memory);

	// Load Status Flags
	void SetStatus_ZN(BYTE Value);
 };