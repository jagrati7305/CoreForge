#include "../pch.h"
#include "StoreTests.h"

TEST_F(STORETEST, STYZeroPageCanStoreYintoMemory)
{
    StoreRegisterTestZeroPage(INS_STY_ZP, &cpu::Y);
}

TEST_F(STORETEST, STYZeroPage_XCanStoreYintoMemory)
{
    StoreRegisterTestZeroPage_X(INS_STY_ZPX, &cpu::Y);
}

TEST_F(STORETEST, STYAbsoluteCanStoreYintoMemory)
{
    StoreRegisterTestAbsolute(INS_STY_ABS, &cpu::Y);
}