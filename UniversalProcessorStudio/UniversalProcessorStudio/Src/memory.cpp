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
