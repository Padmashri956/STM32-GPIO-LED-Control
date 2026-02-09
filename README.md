# STM32 GPIO LED Control

This project demonstrates basic GPIO (General Purpose Input Output) programming on an STM32 Discovery board using Embedded C.

The on-board LEDs are controlled by configuring GPIO pins at the register level. No external components are used, as the LEDs are internally connected to the STM32 microcontroller pins.

## Microcontroller Board
- STM32L / STM32F Discovery Board

## Software & Tools
- Embedded C
- Keil uVision / STM32CubeIDE
- ST-Link Debugger
- USB Interface

## Concepts Covered
- RCC clock enabling for GPIO
- GPIO mode configuration
- BSRR (Bit Set Reset Register)
- Output pin control
- Infinite loop execution

## Working Principle
The GPIO port clock is enabled first.  
Specific GPIO pins connected to on-board LEDs are configured as output pins.  
Using the BSRR register, the pins are set HIGH, which turns ON the LEDs.  
The program runs continuously using an infinite loop.

## Output
The on-board LEDs glow successfully on the STM32 Discovery board.

## Learning Outcome
This experiment helped me understand how software interacts with hardware using GPIO pins and how on-board peripherals of STM32 microcontrollers are controlled through register-level programming.
