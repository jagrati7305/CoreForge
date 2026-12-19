#pragma once
#include "../CPU.h"

void ASLAccumulator(cpu& CPU, s32& Cycles, mem& memory);
void ASLZeroPage(cpu& CPU, s32& Cycles, mem& memory);
void ASLZeroPageX(cpu& CPU, s32& Cycles, mem& memory);
void ASLAbsolute(cpu& CPU, s32& Cycles, mem& memory);
void ASLAbsoluteX(cpu& CPU, s32& Cycles, mem& memory);

void LSRAccumulator(cpu& CPU, s32& Cycles, mem& memory);
void LSRZeroPage(cpu& CPU, s32& Cycles, mem& memory);
void LSRZeroPageX(cpu& CPU, s32& Cycles, mem& memory);
void LSRAbsolute(cpu& CPU, s32& Cycles, mem& memory);
void LSRAbsoluteX(cpu& CPU, s32& Cycles, mem& memory);

void ROLAccumulator(cpu& CPU, s32& Cycles, mem& memory);
void ROLZeroPage(cpu& CPU, s32& Cycles, mem& memory);
void ROLZeroPageX(cpu& CPU, s32& Cycles, mem& memory);
void ROLAbsolute(cpu& CPU, s32& Cycles, mem& memory);
void ROLAbsoluteX(cpu& CPU, s32& Cycles, mem& memory);

void RORAccumulator(cpu& CPU, s32& Cycles, mem& memory);
void RORZeroPage(cpu& CPU, s32& Cycles, mem& memory);
void RORZeroPageX(cpu& CPU, s32& Cycles, mem& memory);
void RORAbsolute(cpu& CPU, s32& Cycles, mem& memory);
void RORAbsoluteX(cpu& CPU, s32& Cycles, mem& memory);