#include "../pch.h"
#include "StoreTests.h"

TEST_F(STORETEST, STXZeroPageCanStoreXintoMemory)
{
    StoreRegisterTestZeroPage(INS_STX_ZP, &cpu::X);
}

TEST_F(STORETEST, STXZeroPage_YCanStoreXintoMemory)
{
    StoreRegisterTestZeroPage_Y(INS_STX_ZPY, &cpu::X);
}

TEST_F(STORETEST, STXAbsoluteCanStoreXintoMemory)
{
    StoreRegisterTestAbsolute(INS_STX_ABS, &cpu::X);
}
