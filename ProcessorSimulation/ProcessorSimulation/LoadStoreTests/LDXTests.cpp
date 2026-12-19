#include "../pch.h"
#include "../../../UniversalProcessorStudio/UniversalProcessorStudio/Header/CPU.h"

class LDXTEST : public testing::Test
{
public:
	cpu CPU;
	mem MEM;

	virtual void SetUp()
	{
		CPU.Reset(MEM);
	}

	virtual void TearDown()
	{
	}
};

static void VerifyUnmodifiedFlagsfromLDA(
	const cpu& CPU,
	const cpu& CPUCopy)
{
	EXPECT_EQ(CPU.C, CPUCopy.C);
	EXPECT_EQ(CPU.I, CPUCopy.I);
	EXPECT_EQ(CPU.D, CPUCopy.D);
	EXPECT_EQ(CPU.B, CPUCopy.B);
	EXPECT_EQ(CPU.V, CPUCopy.V);
}

TEST_F(LDXTEST, LDXImmediateCanLoadValueIntoTheRegister)
{
	// given:
	MEM[0xFFFC] = INS_LDX_IM;  // Data to load
	MEM[0xFFFD] = 0x37;  // Value to load into the accumulator

	// when:
	cpu CPUCopy = CPU;
	s32 NumberofCyclesUsed = CPU.Execute(2, MEM);

	// then:
	EXPECT_EQ(CPU.X, 0x37);
	EXPECT_FALSE(CPU.Z);
	EXPECT_FALSE(CPU.N);
	EXPECT_EQ(NumberofCyclesUsed, 0x02);
	VerifyUnmodifiedFlagsfromLDA(CPU, CPUCopy);
}

TEST_F(LDXTEST, LDXImmediateCanAffectTheZeroFlag)
{
	// given:
	MEM[0xFFFC] = INS_LDX_IM;  // Data to load
	MEM[0xFFFD] = 0x00;  // Value to load into the accumulator

	// when:
	cpu CPUCopy = CPU;
	s32 NumberofCyclesUsed = CPU.Execute(2, MEM);

	// then:
	EXPECT_EQ(CPU.X, 0x00);
	EXPECT_TRUE(CPU.Z);
	EXPECT_FALSE(CPU.N);
	EXPECT_EQ(NumberofCyclesUsed, 0x02);
	VerifyUnmodifiedFlagsfromLDA(CPU, CPUCopy);
}

TEST_F(LDXTEST, LDXImmediateCanAffectTheNegativeFlag)
{
	// given:
	MEM[0xFFFC] = INS_LDX_IM;  // Data to load
	MEM[0xFFFD] = 0xFF;  // Value to load into the accumulator

	// when:
	cpu CPUCopy = CPU;
	s32 NumberofCyclesUsed = CPU.Execute(2, MEM);

	// then:
	EXPECT_EQ(CPU.X, 0xFF);
	EXPECT_FALSE(CPU.Z);
	EXPECT_TRUE(CPU.N);
	EXPECT_EQ(NumberofCyclesUsed, 0x02);
	VerifyUnmodifiedFlagsfromLDA(CPU, CPUCopy);
}


TEST_F(LDXTEST, LDXZeroPageCanLoadValueIntoTheRegister)
{
	// given:
	MEM[0xFFFC] = INS_LDX_ZP;  // Data to load
	MEM[0xFFFD] = 0x37;  // Value to load into the accumulator
	MEM[0x0037] = 0x20;

	// when:
	cpu CPUCopy = CPU;
	s32 NumberofCyclesUsed = CPU.Execute(3, MEM);

	// then:
	EXPECT_EQ(CPU.X, 0x20);
	EXPECT_EQ(CPU.Z, 0x00);
	EXPECT_EQ(CPU.N, 0x00);
	EXPECT_EQ(NumberofCyclesUsed, 0x03);
	VerifyUnmodifiedFlagsfromLDA(CPU, CPUCopy);
}

TEST_F(LDXTEST, LDXZeroPageYCanLoadValueIntoTheRegister)
{
	// given:
	CPU.Y = 0x05;
	MEM[0xFFFC] = INS_LDX_ZPY;  // Data to load
	MEM[0xFFFD] = 0x20;  // Value to load into the accumulator
	MEM[0x0025] = 0x21;

	// when:
	cpu CPUCopy = CPU;
	s32 NumberofCyclesUsed = CPU.Execute(4, MEM);

	// then:
	EXPECT_EQ(CPU.X, 0x21);
	EXPECT_EQ(CPU.Z, 0x00);
	EXPECT_EQ(CPU.N, 0x00);
	EXPECT_EQ(NumberofCyclesUsed, 0x04);
	VerifyUnmodifiedFlagsfromLDA(CPU, CPUCopy);
}

TEST_F(LDXTEST, LDXAbsoluteCanLoadValueIntoTheRegister)
{
	//given:
	MEM[0xFFFC] = INS_LDX_ABS;
	MEM[0xFFFD] = 0x12;
	MEM[0xFFFE] = 0x46;
	MEM[0x4612] = 0x99;

	//when :
	cpu CPUCopy = CPU;
	s32 NumberofCyclesUsed = CPU.Execute(4, MEM);

	// then :
	EXPECT_EQ(CPU.X, 0x99);
	EXPECT_FALSE(CPU.Z);
	EXPECT_TRUE(CPU.N);
	EXPECT_EQ(NumberofCyclesUsed, 0x04);
	VerifyUnmodifiedFlagsfromLDA(CPU, CPUCopy);
}

TEST_F(LDXTEST, LDXAbsoluteYCanLoadValueIntoTheRegister)
{
	//given:
	CPU.Y = 5;
	MEM[0xFFFC] = INS_LDX_ABSY;
	MEM[0xFFFD] = 0x80;
	MEM[0xFFFE] = 0x44;
	MEM[0x4485] = 0x37;

	//when :
	cpu CPUCopy = CPU;
	s32 NumberofCyclesUsed = CPU.Execute(4, MEM);

	// then :
	EXPECT_EQ(CPU.X, 0x37);
	EXPECT_FALSE(CPU.Z);
	EXPECT_FALSE(CPU.N);
	EXPECT_EQ(NumberofCyclesUsed, 0x04);

}

TEST_F(LDXTEST, LDXAbsoluteYCanLoadValueIntoTheRegisterWhenItCrossesPage)
{
	//given:
	CPU.Y = 0xFF;
	MEM[0xFFFC] = INS_LDX_ABSY;
	MEM[0xFFFD] = 0x02;
	MEM[0xFFFE] = 0x44;
	MEM[0x4501] = 0x37; // 0x44 + 0x02 crosses the page boundary

	//when :
	cpu CPUCopy = CPU;
	s32 NumberofCyclesUsed = CPU.Execute(5, MEM);

	// then :
	EXPECT_EQ(CPU.X, 0x37);
	EXPECT_FALSE(CPU.Z);
	EXPECT_FALSE(CPU.N);
	EXPECT_EQ(NumberofCyclesUsed, 0x05);
}