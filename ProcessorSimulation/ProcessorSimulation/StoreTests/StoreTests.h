#pragma once
#include "../pch.h"
#include "../../../UniversalProcessorStudio/UniversalProcessorStudio/Header/CPU.h"

class STORETEST : public testing::Test
{
public:
	cpu CPU;
	mem MEM;

	void SetUp() override
	{
		CPU.Reset(MEM);
	}

	void TearDown() override
	{
	}

	void VerifyUnmodifiedTestsfromStoreInstructions(const cpu& CPU, const cpu& CPUCopy);
	void StoreRegisterTestZeroPage(BYTE OpcodeToTest, BYTE cpu::* Register);
	void StoreRegisterTestZeroPage_X(BYTE OpcodeToTest, BYTE cpu::* Register);
	void StoreRegisterTestZeroPage_Y(BYTE OpcodeToTest, BYTE cpu::* Register);
	void StoreRegisterTestAbsolute(BYTE OpcodeToTest, BYTE cpu::* Register);
	void StoreRegisterTestAbsolute_X(BYTE OpcodeToTest, BYTE cpu::* Register);
	void StoreRegisterTestAbsolute_Y(BYTE OpcodeToTest, BYTE cpu::* Register);
};
