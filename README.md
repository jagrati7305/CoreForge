
# CoreForge – Modular Processor Emulation Platform

**A C++-based processor emulation project, starting with the MOS 6502 architecture.**

![C++](https://img.shields.io/badge/Language-C++17-blue?style=flat-square)
![Testing](https://img.shields.io/badge/Testing-Google%20Test-green?style=flat-square)
![IDE](https://img.shields.io/badge/IDE-Visual%20Studio-purple?style=flat-square)
![Status](https://img.shields.io/badge/Status-In%20Development-orange?style=flat-square)

---

## 📖 Overview

CoreForge is a modular processor emulation project developed in C++17 to explore processor architecture, instruction execution, and low-level system design.

The project currently focuses on implementing a **MOS 6502 processor emulator**, with a separate Google Test project for unit testing and validating processor functionality.

## ✨ Features

- CPU register and memory management.
- Instruction fetching and execution.
- Modular CPU and instruction-handling components.
- Memory access and addressing operations.
- Unit testing using Google Test.

---

## 🏗 Architecture

The project is organized into two independent Visual Studio projects:

| Component | Description |
|---|---|
| **UniversalProcessorStudio** | Contains the 6502 processor implementation and core emulation logic. |
| **ProcessorSimulation** | Contains Google Test-based unit tests for validating processor functionality. |

---

## 📁 Repository Structure

```text
CoreForge/
│
├── UniversalProcessorStudio/
│
├── ProcessorSimulation/
│
├── CoreForge.slnx
├── .gitignore
└── README.md
```

---

## 🚀 Getting Started

### Requirements

- Visual Studio
- C++17 compatible compiler
- Google Test

### Build and Run

1. Clone the repository:

   ```bash
   git clone https://github.com/jagrati7305/CoreForge.git
   ```

2. Open `CoreForge.slnx` in Visual Studio.
3. Build the solution.
4. Run the processor project to execute the emulator.
5. Run the `ProcessorSimulation` project to execute unit tests.

---

## 🔭 Future Scope

- Expand MOS 6502 instruction and addressing-mode support.
- Implement cycle-accurate instruction execution.
- Add interrupt handling and advanced processor features.
- Extend the platform to support additional processor architectures, including RISC-V.

---

<div align="center">

**CoreForge – Exploring Processor Architecture Through Emulation.**

</div>
