#include "../pch.h"
#include "StoreTests.h"

TEST_F(STORETEST, STAZeroPageCanStoreAccumulatorintoMemory)
{
    StoreRegisterTestZeroPage(INS_STA_ZP, &cpu::A);
}

TEST_F(STORETEST, STAZeroPage_XCanStoreAccumulatorintoMemory)
{
    StoreRegisterTestZeroPage_X(INS_STA_ZPX, &cpu::A);
}

TEST_F(STORETEST, STAAbsoluteCanStoreAccumulatorintoMemory)
{
    StoreRegisterTestAbsolute(INS_STA_ABS, &cpu::A);
}

TEST_F(STORETEST, STAAbsolute_XCanStoreAccumulatorintoMemory)
{
    StoreRegisterTestAbsolute_X(INS_STA_ABSX, &cpu::A);
}

TEST_F(STORETEST, STAAbsolute_YCanStoreAccumulatorintoMemory)
{
    StoreRegisterTestAbsolute_Y(INS_STA_ABSY, &cpu::A);
}