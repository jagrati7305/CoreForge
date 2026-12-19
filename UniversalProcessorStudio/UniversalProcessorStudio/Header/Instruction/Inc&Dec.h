#pragma once

#include "../CPU.h"

void INCZeroPage(cpu& CPU, s32& Cycles, mem& memory);
void INCZeroPageX(cpu& CPU, s32& Cycles, mem& memory);
void INCAbsolute(cpu& CPU, s32& Cycles, mem& memory);
void INCAbsoluteX(cpu& CPU, s32& Cycles, mem& memory);
void INX(cpu& CPU, s32& Cycles, mem& memory);
void INY(cpu& CPU, s32& Cycles, mem& memory);

void DECZeroPage(cpu& CPU, s32& Cycles, mem& memory);
void DECZeroPageX(cpu& CPU, s32& Cycles, mem& memory);
void DECAbsolute(cpu& CPU, s32& Cycles, mem& memory);
void DECAbsoluteX(cpu& CPU, s32& Cycles, mem& memory);
void DEX(cpu& CPU, s32& Cycles, mem& memory);
void DEY(cpu& CPU, s32& Cycles, mem& memory);