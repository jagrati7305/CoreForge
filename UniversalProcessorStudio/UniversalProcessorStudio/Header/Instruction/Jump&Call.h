#pragma once

#include "../CPU.h"

void JMPAbsolute(cpu& CPU, s32& Cycles, mem& memory);
void JMPIndirect(cpu& CPU, s32& Cycles, mem& memory);

void JSRAbsolute(cpu& CPU, s32& Cycles, mem& memory);
void RTS(cpu& CPU, s32& Cycles, mem& memory);