#pragma once
#include "../CPU.h"

// AND instruction
void ANDImmediate(cpu& CPU, u32& Cycles, mem& memory);
void ANDZeroPage(cpu& CPU, u32& Cycles, mem& memory);
void ANDZeroPageX(cpu& CPU, u32& Cycles, mem& memory);
void ANDAbsolute(cpu& CPU, u32& Cycles, mem& memory);
void ANDAbsoluteX(cpu& CPU, u32& Cycles, mem& memory);
void ANDAbsoluteY(cpu& CPU, u32& Cycles, mem& memory);

// EOR instruction
void EORImmediate(cpu& CPU, u32& Cycles, mem& memory);
void EORZeroPage(cpu& CPU, u32& Cycles, mem& memory);
void EORZeroPageX(cpu& CPU, u32& Cycles, mem& memory);
void EORAbsolute(cpu& CPU, u32& Cycles, mem& memory);
void EORAbsoluteX(cpu& CPU, u32& Cycles, mem& memory);
void EORAbsoluteY(cpu& CPU, u32& Cycles, mem& memory);

// ORA instruction
void ORAImmediate(cpu& CPU, u32& Cycles, mem& memory);
void ORAZeroPage(cpu& CPU, u32& Cycles, mem& memory);
void ORAZeroPageX(cpu& CPU, u32& Cycles, mem& memory);
void ORAAbsolute(cpu& CPU, u32& Cycles, mem& memory);
void ORAAbsoluteX(cpu& CPU, u32& Cycles, mem& memory);
void ORAAbsoluteY(cpu& CPU, u32& Cycles, mem& memory);

// BIT instruction
void BITZeroPage(cpu& CPU, u32& Cycles, mem& memory);
void BITAbsolute(cpu& CPU, u32& Cycles, mem& memory);
