#pragma once

#include "../CPU.h"

void JMPAbsolute(cpu& CPU, s32& Cycles, mem& memory);
void JSRAbsolute(cpu& CPU, s32& Cycles, mem& memory);