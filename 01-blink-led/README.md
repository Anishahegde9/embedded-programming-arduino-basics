# Bare-Metal AVR Blink

A first register-level firmware exercise for the Arduino Uno (ATmega328P). The program configures PB5 as an output and blinks the built-in LED without the Arduino framework.

## Toolchain

Install the AVR toolchain with MSYS2. The commands below assume the default MSYS2 location at `C:\msys64` and are run from this project folder in PowerShell.

## Build

Compile the C source for the ATmega328P:

```powershell
C:\msys64\ucrt64\bin\avr-gcc.exe -mmcu=atmega328p -Os -o blink.elf main.c
```

Convert the ELF output to Intel HEX for the simulator:

```powershell
C:\msys64\ucrt64\bin\avr-objcopy.exe -O ihex -R .eeprom blink.elf blink.hex
```

## Simulate

Open this folder in VS Code, activate the Wokwi Simulator extension, then run **Wokwi: Start Simulator**. The `wokwi.toml` file points to `blink.hex` and `blink.elf`; rebuild them after changing `main.c`.

## What it demonstrates

- `DDRB` configures the direction of Port B pins.
- `PORTB` drives PB5 high and low.
- PB5 is connected to the Uno's built-in LED (digital pin 13).
- `_delay_ms()` uses the `F_CPU` definition of 16 MHz.
