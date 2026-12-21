#pragma once
#include "../pch.h"
#include "../../../UniversalProcessorStudio/UniversalProcessorStudio/Header/CPU.h"

class STACKTEST : public testing::Test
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
};
