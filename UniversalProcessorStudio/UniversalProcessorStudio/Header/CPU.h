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

	WORD ReadWord(s32& Cycles, mem& memory, WORD Address);

	void WriteByte(BYTE Value,s32& Cycles, WORD Address, mem& memory);
	void WriteWord(WORD Value, s32& Cycles, WORD Address, mem& memory);

	s32 Execute(s32 Cycles, mem& memory);

	// Load Status Flags
	void SetStatus_ZN(BYTE Value);

	/* Addressing Modes */
	/* 1. Immediate Addressing Mode */

	/* 2. Zero Page Addressing Mode */
	WORD AM_ZeroPage(s32& Cycles, mem& memory);

	/* 3. Zero Page X Addressing Mode */
	WORD AM_ZeroPage_X(s32& Cycles, mem& memory);

	/* 4. Zero Page Y Addressing Mode */
	WORD AM_ZeroPage_Y(s32& Cycles, mem& memory);

	/* 5. Absolute Addressing Mode */
	WORD AM_Absolute(s32& Cycles, mem& memory);

	/* 6. Absolute X Addressing Mode */
	WORD AM_Absolute_X(s32& Cycles, mem& memory);
	WORD AM_Absolute_X_mem(s32& Cycles, mem& memory);

	/* 7. Absolute Y Addressing Mode */
	WORD AM_Absolute_Y(s32& Cycles, mem& memory);
	WORD AM_Absolute_Y_mem(s32& Cycles, mem& memory);
};