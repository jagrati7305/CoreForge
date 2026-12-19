#pragma once
#include "Types.h"

struct mem
{
    // 6502 have 64Kb of memory
    static constexpr u32 MAX_MEM = 1024 * 64;
    BYTE Data[MAX_MEM]; // Data is of 8 bit

    void Initialise();

    BYTE operator[](u32 Address) const;

    BYTE& operator[](u32 Address);

    void WriteWord(WORD Value, u32 Address, s32& Cycles);

};