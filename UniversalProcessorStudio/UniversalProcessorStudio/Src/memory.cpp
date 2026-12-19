#include "../Header/Memory.h"

void mem::Initialise()
{
	for (u32 i = 0; i < MAX_MEM; i++)
	{
		Data[i] = 0;
	}
}

BYTE mem::operator[](u32 Address) const
{
	return Data[Address];
}

BYTE& mem::operator[](u32 Address)
{
	return Data[Address];
}

void mem::WriteWord(WORD Value, u32 Address, s32& Cycles) {
	Data[Address] = Value & 0xFF;
	Data[Address + 1] = (Value >> 8);
	Cycles = Cycles - 2;
}