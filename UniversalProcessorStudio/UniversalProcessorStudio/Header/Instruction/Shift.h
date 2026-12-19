#pragma once
#include "../CPU.h"

void ASLAccumulator(cpu& CPU, u32& Cycles, mem& memory);
void ASLZeroPage(cpu& CPU, u32& Cycles, mem& memory);
void ASLZeroPageX(cpu& CPU, u32& Cycles, mem& memory);
void ASLAbsolute(cpu& CPU, u32& Cycles, mem& memory);
void ASLAbsoluteX(cpu& CPU, u32& Cycles, mem& memory);

void LSRAccumulator(cpu& CPU, u32& Cycles, mem& memory);
void LSRZeroPage(cpu& CPU, u32& Cycles, mem& memory);
void LSRZeroPageX(cpu& CPU, u32& Cycles, mem& memory);
void LSRAbsolute(cpu& CPU, u32& Cycles, mem& memory);
void LSRAbsoluteX(cpu& CPU, u32& Cycles, mem& memory);

void ROLAccumulator(cpu& CPU, u32& Cycles, mem& memory);
void ROLZeroPage(cpu& CPU, u32& Cycles, mem& memory);
void ROLZeroPageX(cpu& CPU, u32& Cycles, mem& memory);
void ROLAbsolute(cpu& CPU, u32& Cycles, mem& memory);
void ROLAbsoluteX(cpu& CPU, u32& Cycles, mem& memory);

void RORAccumulator(cpu& CPU, u32& Cycles, mem& memory);
void RORZeroPage(cpu& CPU, u32& Cycles, mem& memory);
void RORZeroPageX(cpu& CPU, u32& Cycles, mem& memory);
void RORAbsolute(cpu& CPU, u32& Cycles, mem& memory);
void RORAbsoluteX(cpu& CPU, u32& Cycles, mem& memory);