#pragma once

#include "../CPU.h"

// Load Instructions
void LDAImmediate(cpu& CPU, s32& Cycles, mem& memory);
void LDAZeroPage(cpu& CPU, s32& Cycles, mem& memory);
void LDAZeroPageX(cpu& CPU, s32& Cycles, mem& memory);
void LDAAbsolute(cpu& CPU, s32& Cycles, mem& memory);
void LDAAbsoluteX(cpu& CPU, s32& Cycles, mem& memory);
void LDAAbsoluteY(cpu& CPU, s32& Cycles, mem& memory);

void LDXImmediate(cpu& CPU, s32& Cycles, mem& memory);
void LDXZeroPage(cpu& CPU, s32& Cycles, mem& memory);
void LDXZeroPageY(cpu& CPU, s32& Cycles, mem& memory);
void LDXAbsolute(cpu& CPU, s32& Cycles, mem& memory);
void LDXAbsoluteY(cpu& CPU, s32& Cycles, mem& memory);

void LDYImmediate(cpu& CPU, s32& Cycles, mem& memory);
void LDYZeroPage(cpu& CPU, s32& Cycles, mem& memory);
void LDYZeroPageX(cpu& CPU, s32& Cycles, mem& memory);
void LDYAbsolute(cpu& CPU, s32& Cycles, mem& memory);
void LDYAbsoluteX(cpu& CPU, s32& Cycles, mem& memory);

// Store Instructions
void STAZeroPage(cpu& CPU, s32& Cycles, mem& memory);
void STAZeroPageX(cpu& CPU, s32& Cycles, mem& memory);
void STAAbsolute(cpu& CPU, s32& Cycles, mem& memory);
void STAAbsoluteX(cpu& CPU, s32& Cycles, mem& memory);
void STAAbsoluteY(cpu& CPU, s32& Cycles, mem& memory);

void STXZeroPage(cpu& CPU, s32& Cycles, mem& memory);
void STXZeroPageY(cpu& CPU, s32& Cycles, mem& memory);
void STXAbsolute(cpu& CPU, s32& Cycles, mem& memory);

void STYZeroPage(cpu& CPU, s32& Cycles, mem& memory);
void STYZeroPageX(cpu& CPU, s32& Cycles, mem& memory);
void STYAbsolute(cpu& CPU, s32& Cycles, mem& memory);
