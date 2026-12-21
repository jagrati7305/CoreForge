#pragma once
#include "../pch.h"
#include "../../../UniversalProcessorStudio/UniversalProcessorStudio/Header/CPU.h"

class JUMPANDCALLTEST : public testing::Test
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

	void VerifyUnmodifiedTestsfromJumpInstructions(cpu& CPU, cpu& CPUCopy);
};
