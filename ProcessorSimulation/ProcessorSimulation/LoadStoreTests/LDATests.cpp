#include "../pch.h"
#include "../../../UniversalProcessorStudio/UniversalProcessorStudio/Header/CPU.h"

class TEST : public testing::Test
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


TEST_F(TEST, LDAImmediateCanLoadValueIntoTheRegister)
{
	// given:
	MEM[0xFFFC] = INS_LDA_IM;  // Data to load
	MEM[0xFFFD] = 0x37;  // Value to load into the accumulator

	// when:
	CPU.Execute(2, MEM);

	// then:
	EXPECT_EQ(CPU.A, 0x37);
	EXPECT_EQ(CPU.Z, 0x00);
	EXPECT_EQ(CPU.N, 0x00);
}

TEST_F(TEST, LDAZeroPageCanLoadValueIntoTheRegister)
{
	// given:
	MEM[0xFFFC] = INS_LDA_ZP;  // Data to load
	MEM[0xFFFD] = 0x37;  // Value to load into the accumulator
	MEM[0x0037] = 0x20;
	// when:
	CPU.Execute(3, MEM);

	// then:
	EXPECT_EQ(CPU.A, 0x20);
	EXPECT_EQ(CPU.Z, 0x00);
	EXPECT_EQ(CPU.N, 0x00);
}

TEST_F(TEST, LDAZeroPageXCanLoadValueIntoTheRegister)
{
	// given:
	CPU.X = 0xFF;
	MEM[0xFFFC] = INS_LDA_ZPX;  // Data to load
	MEM[0xFFFD] = 0x80;  // Value to load into the accumulator
	MEM[0x007F] = 0x11;

	// when:
	CPU.Execute(4, MEM);

	// then:
	EXPECT_EQ(CPU.A, 0x11);
	EXPECT_FALSE(CPU.Z);
	EXPECT_FALSE(CPU.N);
}

TEST_F(TEST, LDAZeroPageXCanLoadValueIntoTheRegisterWhenItWraps)
{

}