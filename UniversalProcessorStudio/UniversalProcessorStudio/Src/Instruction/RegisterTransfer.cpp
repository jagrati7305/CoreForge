#include "../../Header/Instruction/RegisterTransfer.h"
#include "../../Header/CPU.h"

void TAX(cpu& CPU, s32& Cycles)
{
	CPU.X = CPU.A;
	CPU.SetStatus_ZN(CPU.X);
	Cycles--;
}

void TAY(cpu& CPU, s32& Cycles)
{
	CPU.Y = CPU.A;
	CPU.SetStatus_ZN(CPU.Y);
	Cycles--;
}

void TXA(cpu& CPU, s32& Cycles)
{
	CPU.A = CPU.X;
	CPU.SetStatus_ZN(CPU.A);
	Cycles--;
}

void TYA(cpu& CPU, s32& Cycles)
{
	CPU.A = CPU.Y;
	CPU.SetStatus_ZN(CPU.A);
	Cycles--;
}