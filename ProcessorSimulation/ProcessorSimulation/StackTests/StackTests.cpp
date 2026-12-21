#include "../pch.h"
#include "StackTests.h"

TEST_F(STACKTEST, TSXCanTransferStackPointertoX)
{
	//given:
	CPU.SP = 0x66;
	MEM[0xFFFC] = INS_TSX;
	constexpr s32 EXPECTED_CYCLES = 2;

	//when:
	s32 ActualCycles = CPU.Execute(EXPECTED_CYCLES, MEM);

	//then:
	EXPECT_EQ(CPU.X, CPU.SP);
	EXPECT_EQ(EXPECTED_CYCLES, ActualCycles);
	EXPECT_FALSE(CPU.Z);
	EXPECT_FALSE(CPU.N);
}

TEST_F(STACKTEST, TXSCanTransferXtoStackPointer)
{
	//given:
	CPU.X = 0x67;
	MEM[0xFFFC] = INS_TXS;
	constexpr s32 EXPECTED_CYCLES = 2;

	//when:
	s32 ActualCycles = CPU.Execute(EXPECTED_CYCLES, MEM);

	//then:
	EXPECT_EQ(CPU.X, CPU.SP);
	EXPECT_EQ(EXPECTED_CYCLES, ActualCycles);
}

TEST_F(STACKTEST, PHACanPushARegisterOntoTheStack)
{
	//given:
	CPU.A = 0x11;
	CPU.SP = 0x67;
	MEM[0xFFFC] = INS_PHA;
	constexpr s32 EXPECTED_CYCLES = 3;
	WORD StackAddress = 0x0100 | CPU.SP;

	//when:
	s32 ActualCycles = CPU.Execute(EXPECTED_CYCLES, MEM);

	//then:
	EXPECT_EQ(MEM[StackAddress], CPU.A);
	EXPECT_EQ(EXPECTED_CYCLES, ActualCycles);
}

TEST_F(STACKTEST, PHPCanPushProcessorStatusOntoTheStack)
{
	//given:
	CPU.C = 0;
	CPU.Z = 1;
	CPU.I = 0;
	CPU.D = 1;
	CPU.B = 0;
	CPU.V = 1;
	CPU.N = 0;
	CPU.SP = 0x67;
	MEM[0xFFFC] = INS_PHP;
	constexpr s32 EXPECTED_CYCLES = 3;
	WORD StackAddress = 0x0100 | CPU.SP;

	//when:
	s32 ActualCycles = CPU.Execute(EXPECTED_CYCLES, MEM);

	//then:
	EXPECT_EQ(MEM[StackAddress], 0x2A);
	EXPECT_EQ(EXPECTED_CYCLES, ActualCycles);
}

TEST_F(STACKTEST, PLACanPullAccumulatorFromTheStack)
{
	//given:
	CPU.A = 0x00;
	MEM[0x01FF] = 0x12;
	CPU.SP = CPU.SP - 1;
	MEM[0xFFFC] = INS_PLA;
	constexpr s32 EXPECTED_CYCLES = 4;

	//when:
	s32 ActualCycles = CPU.Execute(EXPECTED_CYCLES, MEM);

	//then:
	EXPECT_EQ(CPU.A,0x12);
	EXPECT_EQ(EXPECTED_CYCLES, ActualCycles);
}

TEST_F(STACKTEST, PLPCanPullProcessorStatusFromTheStack)
{
	//given:
	MEM[0x01FF] = 0x7F;
	MEM[0xFFFC] = INS_PLP;
	CPU.SP = CPU.SP - 1;
	constexpr s32 EXPECTED_CYCLES = 4;

	//when:
	s32 ActualCycles = CPU.Execute(EXPECTED_CYCLES, MEM);

	//then:
	EXPECT_TRUE(CPU.C);
	EXPECT_TRUE(CPU.Z);
	EXPECT_TRUE(CPU.I);
	EXPECT_TRUE(CPU.D);
	EXPECT_TRUE(CPU.B);
	EXPECT_TRUE(CPU.V);
	EXPECT_TRUE(CPU.N);
	EXPECT_EQ(EXPECTED_CYCLES, ActualCycles);
}