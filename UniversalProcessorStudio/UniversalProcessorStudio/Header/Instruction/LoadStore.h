#pragma once

#include "../CPU.h"

// Load Instructions
void LDAImmediate(cpu& CPU, u32& Cycles, mem& memory);
void LDAZeroPage(cpu& CPU, u32& Cycles, mem& memory);
void LDAZeroPageX(cpu& CPU, u32& Cycles, mem& memory);
void LDAAbsolute(cpu& CPU, u32& Cycles, mem& memory);
void LDAAbsoluteX(cpu& CPU, u32& Cycles, mem& memory);
void LDAAbsoluteY(cpu& CPU, u32& Cycles, mem& memory);

void LDXImmediate(cpu& CPU, u32& Cycles, mem& memory);
void LDXZeroPage(cpu& CPU, u32& Cycles, mem& memory);
void LDXZeroPageY(cpu& CPU, u32& Cycles, mem& memory);
void LDXAbsolute(cpu& CPU, u32& Cycles, mem& memory);
void LDXAbsoluteY(cpu& CPU, u32& Cycles, mem& memory);

void LDYImmediate(cpu& CPU, u32& Cycles, mem& memory);
void LDYZeroPage(cpu& CPU, u32& Cycles, mem& memory);
void LDYZeroPageX(cpu& CPU, u32& Cycles, mem& memory);
void LDYAbsolute(cpu& CPU, u32& Cycles, mem& memory);
void LDYAbsoluteX(cpu& CPU, u32& Cycles, mem& memory);

// Store Instructions
void STAZeroPage(cpu& CPU, u32& Cycles, mem& memory);
void STAZeroPageX(cpu& CPU, u32& Cycles, mem& memory);
void STAAbsolute(cpu& CPU, u32& Cycles, mem& memory);
void STAAbsoluteX(cpu& CPU, u32& Cycles, mem& memory);
void STAAbsoluteY(cpu& CPU, u32& Cycles, mem& memory);

void STXZeroPage(cpu& CPU, u32& Cycles, mem& memory);
void STXZeroPageY(cpu& CPU, u32& Cycles, mem& memory);
void STXAbsolute(cpu& CPU, u32& Cycles, mem& memory);

void STYZeroPage(cpu& CPU, u32& Cycles, mem& memory);
void STYZeroPageX(cpu& CPU, u32& Cycles, mem& memory);
void STYAbsolute(cpu& CPU, u32& Cycles, mem& memory);
