#pragma once
#include "../CPU.h"

// AND instruction
void ANDImmediate(cpu& CPU, s32& Cycles, mem& memory);
void ANDZeroPage(cpu& CPU, s32& Cycles, mem& memory);
void ANDZeroPageX(cpu& CPU, s32& Cycles, mem& memory);
void ANDAbsolute(cpu& CPU, s32& Cycles, mem& memory);
void ANDAbsoluteX(cpu& CPU, s32& Cycles, mem& memory);
void ANDAbsoluteY(cpu& CPU, s32& Cycles, mem& memory);

// EOR instruction
void EORImmediate(cpu& CPU, s32& Cycles, mem& memory);
void EORZeroPage(cpu& CPU, s32& Cycles, mem& memory);
void EORZeroPageX(cpu& CPU, s32& Cycles, mem& memory);
void EORAbsolute(cpu& CPU, s32& Cycles, mem& memory);
void EORAbsoluteX(cpu& CPU, s32& Cycles, mem& memory);
void EORAbsoluteY(cpu& CPU, s32& Cycles, mem& memory);

// ORA instruction
void ORAImmediate(cpu& CPU, s32& Cycles, mem& memory);
void ORAZeroPage(cpu& CPU, s32& Cycles, mem& memory);
void ORAZeroPageX(cpu& CPU, s32& Cycles, mem& memory);
void ORAAbsolute(cpu& CPU, s32& Cycles, mem& memory);
void ORAAbsoluteX(cpu& CPU, s32& Cycles, mem& memory);
void ORAAbsoluteY(cpu& CPU, s32& Cycles, mem& memory);

// BIT instruction
void BITZeroPage(cpu& CPU, s32& Cycles, mem& memory);
void BITAbsolute(cpu& CPU, s32& Cycles, mem& memory);
