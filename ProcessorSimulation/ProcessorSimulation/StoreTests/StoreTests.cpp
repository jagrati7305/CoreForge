#include "../pch.h"
#include "StoreTests.h"

void STORETEST::VerifyUnmodifiedTestsfromStoreInstructions(
	const cpu& CPU,
	const cpu& CPUCopy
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

void STORETEST::StoreRegisterTestZeroPage(BYTE OpcodeToTest, BYTE cpu::*Register)
{
	// given:
	CPU.*Register = 0x2F;
	MEM[0xFFFC] = OpcodeToTest;
	MEM[0xFFFD] = 0x80;
	MEM[0x0080] = 0x07;
	constexpr s32 EXPECTED_CYCLES = 3;
	cpu CPUCopy = CPU;

	// when:
	const s32 ActualCycles = CPU.Execute(EXPECTED_CYCLES, MEM);

	// then:
	EXPECT_EQ(ActualCycles, EXPECTED_CYCLES);
	EXPECT_EQ(MEM[0x0080], CPU.*Register);
	VerifyUnmodifiedTestsfromStoreInstructions(CPU, CPUCopy);

}

void STORETEST::StoreRegisterTestZeroPage_X(BYTE OpcodeToTest, BYTE cpu::* Register)
{
	//given:
	CPU.X = 0x05;
	CPU.*Register = 0x2F; // Data to be Stored
	MEM[0xFFFC] = OpcodeToTest;
	MEM[0xFFFD] = 0x80;
	MEM[0x0085] = 0x11;
	constexpr s32 EXPECTED_CYCLES = 4;
	cpu CPUCopy = CPU;

	// when:
	const s32 ActualCycles = CPU.Execute(EXPECTED_CYCLES, MEM);

	// then:
	EXPECT_EQ(ActualCycles, EXPECTED_CYCLES);
	EXPECT_EQ(MEM[0x0085], CPU.*Register);
	VerifyUnmodifiedTestsfromStoreInstructions(CPU, CPUCopy);

}

void STORETEST::StoreRegisterTestZeroPage_Y(BYTE OpcodeToTest, BYTE cpu::* Register)
{
	//given:
	CPU.Y = 0x05;
	CPU.*Register = 0x2F; // Data to be Stored
	MEM[0xFFFC] = OpcodeToTest;
	MEM[0xFFFD] = 0x80;
	MEM[0x0085] = 0x11;
	constexpr s32 EXPECTED_CYCLES = 4;
	cpu CPUCopy = CPU;

	// when:
	const s32 ActualCycles = CPU.Execute(EXPECTED_CYCLES, MEM);

	// then:
	EXPECT_EQ(ActualCycles, EXPECTED_CYCLES);
	EXPECT_EQ(MEM[0x0085], CPU.*Register);
	VerifyUnmodifiedTestsfromStoreInstructions(CPU, CPUCopy);

}

void STORETEST::StoreRegisterTestAbsolute(BYTE OpcodeToTest, BYTE cpu::* Register)
{
	//given:
	CPU.*Register = 0x2F; // Data to be Stored
	MEM[0xFFFC] = OpcodeToTest;
	MEM[0xFFFD] = 0x80;
	MEM[0xFFFE] = 0x11;
	MEM[0x1180] = 0x18;

	constexpr s32 EXPECTED_CYCLES = 4;
	cpu CPUCopy = CPU;

	// when:
	const s32 ActualCycles = CPU.Execute(EXPECTED_CYCLES, MEM);

	// then:
	EXPECT_EQ(ActualCycles, EXPECTED_CYCLES);
	EXPECT_EQ(MEM[0x1180], CPU.*Register);
	VerifyUnmodifiedTestsfromStoreInstructions(CPU, CPUCopy);

}

void STORETEST::StoreRegisterTestAbsolute_X(BYTE OpcodeToTest, BYTE cpu::* Register)
{
	//given:
	CPU.*Register = 0x2F; // Data to be Stored
	CPU.X = 0x05;
	MEM[0xFFFC] = OpcodeToTest;
	MEM[0xFFFD] = 0x80;
	MEM[0xFFFE] = 0x11;
	MEM[0x1185] = 0x13;

	constexpr s32 EXPECTED_CYCLES = 5;
	cpu CPUCopy = CPU;

	// when:
	const s32 ActualCycles = CPU.Execute(EXPECTED_CYCLES, MEM);

	// then:
	EXPECT_EQ(ActualCycles, EXPECTED_CYCLES);
	EXPECT_EQ(MEM[0x1185], CPU.*Register);
	VerifyUnmodifiedTestsfromStoreInstructions(CPU, CPUCopy);

}

void STORETEST::StoreRegisterTestAbsolute_Y(BYTE OpcodeToTest, BYTE cpu::* Register)
{
	//given:
	CPU.*Register = 0x2F; // Data to be Stored
	CPU.Y = 0x05;
	MEM[0xFFFC] = OpcodeToTest;
	MEM[0xFFFD] = 0x80;
	MEM[0xFFFE] = 0x11;
	MEM[0x1185] = 0x13;

	constexpr s32 EXPECTED_CYCLES = 5;
	cpu CPUCopy = CPU;

	// when:
	const s32 ActualCycles = CPU.Execute(EXPECTED_CYCLES, MEM);

	// then:
	EXPECT_EQ(ActualCycles, EXPECTED_CYCLES);
	EXPECT_EQ(MEM[0x1185], CPU.*Register);
	VerifyUnmodifiedTestsfromStoreInstructions(CPU, CPUCopy);

}