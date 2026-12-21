#include "../pch.h"
#include "Jump&CallTests.h"

void JUMPANDCALLTEST::VerifyUnmodifiedTestsfromJumpInstructions(
	cpu& CPU,
	cpu& CPUCopy
)
{
	// No flags are modified by Store Instructions
	EXPECT_EQ(CPU.C, CPUCopy.C);
	EXPECT_EQ(CPU.I, CPUCopy.I);
	EXPECT_EQ(CPU.D, CPUCopy.D);
	EXPECT_EQ(CPU.B, CPUCopy.B);
	EXPECT_EQ(CPU.V, CPUCopy.V);
	EXPECT_EQ(CPU.Z, CPUCopy.Z);
	EXPECT_EQ(CPU.N, CPUCopy.N);
}

TEST_F(JUMPANDCALLTEST, CanJumptoSubroutineandReturnFromIt)
{
	//given :
	MEM[0xFFFC] = INS_JSR_ABS;
	MEM[0xFFFD] = 0x00;
	MEM[0xFFFE] = 0x80;
	MEM[0xFFFF] = INS_LDA_IM;
	MEM[0x0000] = 0x12;
	MEM[0x8000] = INS_RTS;
	constexpr s32 EXPECTED_CYCLES = 6 + 6 + 2;
	cpu CPUCopy = CPU;

	//when:
	const s32 ActualCycles = CPU.Execute(EXPECTED_CYCLES, MEM);

	//then:
	EXPECT_EQ(ActualCycles, EXPECTED_CYCLES);
	EXPECT_EQ(CPU.A, 0x12);
}

TEST_F(JUMPANDCALLTEST, JumpAbsoluteCanJumptoANewLocation)
{
	//given:
	MEM[0xFFFC] = INS_JMP_ABS;
	MEM[0xFFFD] = 0x00;
	MEM[0xFFFE] = 0x80;
	MEM[0x8000] = INS_LDA_IM;
	MEM[0x8001] = 0x12;
	constexpr s32 EXPECTED_CYCLES = 3 + 2;
	cpu CPUCopy = CPU;

	//when:
	const s32 ActualCycles = CPU.Execute(EXPECTED_CYCLES, MEM);

	//then:
	EXPECT_EQ(ActualCycles, EXPECTED_CYCLES);
	EXPECT_EQ(CPU.A, 0x12);
}

TEST_F(JUMPANDCALLTEST, JumpIndirectCanJumptoANewLocation)
{
	//given:
	MEM[0xFFFC] = INS_JMP_IND;
	MEM[0xFFFD] = 0x00;
	MEM[0xFFFE] = 0x80;
	MEM[0x8000] = 0x00;
	MEM[0x8001] = 0x90;
	constexpr s32 EXPECTED_CYCLES = 5;
	cpu CPUCopy = CPU;

	//when:
	const s32 ActualCycles = CPU.Execute(EXPECTED_CYCLES, MEM);

	//then:
	EXPECT_EQ(ActualCycles, EXPECTED_CYCLES);
	EXPECT_EQ(CPU.PC, 0x9000);
}