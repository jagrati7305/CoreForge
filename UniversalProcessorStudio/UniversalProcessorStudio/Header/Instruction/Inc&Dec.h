#pragma once

#include "../CPU.h"

void INCZeroPage(cpu& CPU, u32& Cycles, mem& memory);
void INCZeroPageX(cpu& CPU, u32& Cycles, mem& memory);
void INCAbsolute(cpu& CPU, u32& Cycles, mem& memory);
void INCAbsoluteX(cpu& CPU, u32& Cycles, mem& memory);
void INX(cpu& CPU, u32& Cycles, mem& memory);
void INY(cpu& CPU, u32& Cycles, mem& memory);

void DECZeroPage(cpu& CPU, u32& Cycles, mem& memory);
void DECZeroPageX(cpu& CPU, u32& Cycles, mem& memory);
void DECAbsolute(cpu& CPU, u32& Cycles, mem& memory);
void DECAbsoluteX(cpu& CPU, u32& Cycles, mem& memory);
void DEX(cpu& CPU, u32& Cycles, mem& memory);
void DEY(cpu& CPU, u32& Cycles, mem& memory);