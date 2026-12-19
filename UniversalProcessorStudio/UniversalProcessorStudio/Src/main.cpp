
#include <cstdio>

#include "../Header/CPU.h"
#include "../Header/Memory.h"
#include "../Header/Instructions.h"

int main()
{
    cpu CPU;
    mem MEM;

    CPU.Reset(MEM);

    MEM[0xFFFC] = INS_JSR_ABS;

    MEM[0xFFFD] = 0x42;  // Low byte
    MEM[0xFFFE] = 0x24;  // High byte

    MEM[0x2442] = INS_LDA_IM;  // Data to load
	MEM[0x2443] = 0x37;  // Value to load into the accumulator]
    CPU.Execute(9, MEM);

    std::printf("Accumulator: 0x%02X\n", CPU.A);

    return 0;
}
