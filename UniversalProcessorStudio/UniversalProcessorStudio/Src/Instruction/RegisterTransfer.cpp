#include "../../Header/Instruction/RegisterTransfer.h"
#include "../../Header/CPU.h"

void TAX(cpu& CPU, u32& Cycles)
{
	CPU.X = CPU.A;
	CPU.SetStatus_ZN();
	Cycles--;
}

void TAY(cpu& CPU, u32& Cycles)
{
	CPU.Y = CPU.A;
	CPU.SetStatus_ZN();
	Cycles--;
}

void TXA(cpu& CPU, u32& Cycles)
{
	CPU.A = CPU.X;
	CPU.SetStatus_ZN();
	Cycles--;
}

void TYA(cpu& CPU, u32& Cycles)
{
	CPU.A = CPU.Y;
	CPU.SetStatus_ZN();
	Cycles--;
}