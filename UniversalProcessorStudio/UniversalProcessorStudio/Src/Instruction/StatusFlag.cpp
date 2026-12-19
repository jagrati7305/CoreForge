#include "../../Header/Instruction/StatusFlag.h"
#include "../../Header/CPU.h"

void CLC(cpu& CPU, s32& Cycles) {
	CPU.C = 0;
	Cycles--;
}

void CLD(cpu& CPU, s32& Cycles) {
	CPU.D = 0;
	Cycles--;
}

void CLI(cpu& CPU, s32& Cycles) {
	CPU.I = 0;
	Cycles--;
}

void CLV(cpu& CPU, s32& Cycles) {
	CPU.V = 0;
	Cycles--;
}

void SEC(cpu& CPU, s32& Cycles) {
	CPU.C = 1;
	Cycles--;
}

void SED(cpu& CPU, s32& Cycles) {
	CPU.D = 1;
	Cycles--;
}

void SEI(cpu& CPU, s32& Cycles) {
	CPU.I = 1;
	Cycles--;
}
