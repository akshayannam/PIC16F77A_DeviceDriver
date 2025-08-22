# PIC16F77A_DeviceDriver
Bare-metal C drivers for PIC16F77A: ADC, USART, GPIO, and TIMER - lightweight, modular, and ready for integration.

## About
This repository contains robust, modular device drivers written in C for the Microchip PIC16F77A microcontroller—covering ADC, USART, GPIO, and TIMER functionality. 
Designed for bare-metal embedded development, it aims to simplify firmware integration for hobbyists, learners, and embedded professionals.


## Features
- **ADC**  : Single‑conversion mode with configurable channel selection and result retrieval.
- **USART**: Polled UART communication with baud-rate configuration and basic blocking I/O.
- **GPIO** : Digital input/output abstraction with easy pin configuration.
- **TIMER**: Basic timer setup with prescaler configuration and overflow interrupt support.

  
## Status & Roadmap
| Module | Status       |
|--------|--------------|
| ADC    | Tested       |
| USART  | Tested       |
| GPIO   | Tested       |
| TIMER  | Tested       |


## Requirements
- **Hardware**: PIC16F77A development board or equivalent.
- **Toolchain**: Microchip MPLAB X IDE or XC8 compiler.
- **Programmer**: PIC programmer (e.g., PICkit).
- **Optional**: Oscilloscope or logic analyzer for validating timing and signals