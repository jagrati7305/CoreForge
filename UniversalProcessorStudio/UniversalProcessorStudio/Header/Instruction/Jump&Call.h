#pragma once

#include "../CPU.h"

void JMPAbsolute(cpu& CPU, u32& Cycles, mem& memory);
void JSRAbsolute(cpu& CPU, u32& Cycles, mem& memory);