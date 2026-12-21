#pragma once
#include "Types.h"

// Load Accumulator Instructions
static constexpr BYTE
INS_LDA_IM = 0xA9,
INS_LDA_ZP = 0xA5,
INS_LDA_ZPX = 0xB5,
INS_LDA_ABS = 0xAD,
INS_LDA_ABSX = 0xBD,
INS_LDA_ABSY = 0xB9;

// Load X Register Instructions
static constexpr BYTE
INS_LDX_IM = 0xA2,
INS_LDX_ZP = 0xA6,
INS_LDX_ZPY = 0xB6,
INS_LDX_ABS = 0xAE,
INS_LDX_ABSY = 0xBE;

// Load Y Register Instructions
static constexpr BYTE
INS_LDY_IM = 0xA0,
INS_LDY_ZP = 0xA4,
INS_LDY_ZPX = 0xB4,
INS_LDY_ABS = 0xAC,
INS_LDY_ABSX = 0xBC;

// Store Accumulator Instructions
static constexpr BYTE
INS_STA_ZP = 0x85,
INS_STA_ZPX = 0x95,
INS_STA_ABS = 0x8D,
INS_STA_ABSX = 0x9D,
INS_STA_ABSY = 0x99;

// Store X Register Instructions
static constexpr BYTE
INS_STX_ZP = 0x86,
INS_STX_ZPY = 0x96,
INS_STX_ABS = 0x8E;

// Store Y Register Instructions
static constexpr BYTE
INS_STY_ZP = 0x84,
INS_STY_ZPX = 0x94,
INS_STY_ABS = 0x8C;

// Register Transfer Instructions
static constexpr BYTE
INS_TAX = 0xAA,
INS_TAY = 0xA8,
INS_TXA = 0x8A,
INS_TYA = 0x98;

// Logical Instructions
// 1. AND Instrutction
static constexpr BYTE
INS_AND_IM = 0x29,
INS_AND_ZP = 0x25,
INS_AND_ZPX = 0x35,
INS_AND_ABS = 0x2D,
INS_AND_ABSX = 0x3D,
INS_AND_ABSY = 0x39;

// 2. EOR Instruction
static constexpr BYTE
INS_EOR_IM = 0x49,
INS_EOR_ZP = 0x45,
INS_EOR_ZPX = 0x55,
INS_EOR_ABS = 0x4D,
INS_EOR_ABSX = 0x5D,
INS_EOR_ABSY = 0x59;

// 3. ORA Instruction
static constexpr BYTE
INS_ORA_IM = 0x09,
INS_ORA_ZP = 0x05,
INS_ORA_ZPX = 0x15,
INS_ORA_ABS = 0x0D,
INS_ORA_ABSX = 0x1D,
INS_ORA_ABSY = 0x19;

// 4. BIT TEST Instruction
static constexpr BYTE
INS_BIT_ZP = 0x24,
INS_BIT_ABS = 0x2C;

// Increment & Decrement Instructions
// Increment Instructions
// 1. Increment Memory
static constexpr BYTE
INS_INC_ZP = 0xE6,
INS_INC_ZPX = 0xF6,
INS_INC_ABS = 0xEE,
INS_INC_ABSX = 0xFE;

// 2. Increment X Register
static constexpr BYTE
INS_INX = 0xE8;

// 3. Increment Y Register
static constexpr BYTE
INS_INY = 0xC8;

// Decrement Instructions
// 1. Decrement Memory
static constexpr BYTE
INS_DEC_ZP = 0xC6,
INS_DEC_ZPX = 0xD6,
INS_DEC_ABS = 0xCE,
INS_DEC_ABSX = 0xDE;

// 2. Decrement X Register
static constexpr BYTE 
INS_DEX = 0xCA;

// 3. Decrement Y Register
static constexpr BYTE
INS_DEY = 0x88;

// Shift Instructions
// 1. Arithmetic Shift Left
static constexpr BYTE
INS_ASL_ACC = 0x0A,
INS_ASL_ZP = 0x06,
INS_ASL_ZPX = 0x16,
INS_ASL_ABS = 0x0E,
INS_ASL_ABSX = 0x1E;

// 2. Logical Shift Right
static constexpr BYTE
INS_LSR_ACC = 0x4A,
INS_LSR_ZP = 0x46,
INS_LSR_ZPX = 0x56,
INS_LSR_ABS = 0x4E,
INS_LSR_ABSX = 0x5E;

// 3. Rotate Left
static constexpr BYTE
INS_ROL_ACC = 0x2A,
INS_ROL_ZP = 0x26,
INS_ROL_ZPX = 0x36,
INS_ROL_ABS = 0x2E,
INS_ROL_ABSX = 0x3E;

// 4. Rotate Right
static constexpr BYTE
INS_ROR_ACC = 0x6A,
INS_ROR_ZP = 0x66,
INS_ROR_ZPX = 0x76,
INS_ROR_ABS = 0x6E,
INS_ROR_ABSX = 0x7E;

// Jump & Call Instructions
static constexpr BYTE
INS_JMP_ABS = 0x4C,
INS_JMP_IND = 0x6C,
INS_JSR_ABS = 0x20,
INS_RTS = 0x60; // Implied Addressing Mode

// Status Flag 
static constexpr BYTE
INS_CLC = 0x18,
INS_CLD = 0xD8,
INS_CLI = 0x58,
INS_CLV = 0xB8,
INS_SEC = 0x38,
INS_SED = 0xF8,
INS_SEI = 0x78;

// Stack Operations
static const BYTE
INS_TSX = 0xBA,
INS_TXS = 0x9A,
INS_PHA = 0x48,
INS_PHP = 0x08,
INS_PLA = 0x68,
INS_PLP = 0x28;