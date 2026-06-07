# Bare-Metal ADC to UART Streamer on the STM32F446RE

This project reads a potentiometer on PA0 using ADC1 and streams the value over USART2 to a serial terminal. It is the first project where I take a reading from an external sensor, digitize it, and display it live, so it is also the first time the board takes input from an external device instead of only driving outputs.

Everything is written at the register level, no HAL.

## What it does

Turn the potentiometer knob and the 12-bit ADC value (0 to 4095) streams over serial at 9600 baud. The number sweeps in real time in a terminal like PuTTY.

## Hardware and wiring

- Nucleo F446RE
- Potentiometer (3 legs), wired on a breadboard:
  - one outer leg to 3.3V
  - the other outer leg to GND
  - the middle leg (wiper) to A0, which is PA0
- Serial runs over the onboard ST-LINK USB connection.

## How it works

Setup:

1. Enable the peripheral clocks: ADC1 (on the APB2 bus), GPIOA (on the AHB1 bus), and USART2 (on the APB1 bus).
2. Set PA0 to analog mode (MODER = 11, which is 3 in decimal).
3. Set PA2 and PA3, the USART2 transmit and receive pins, to alternate-function mode (MODER = 10, which is 2 in decimal), then point them at the right function with AFRL (AF7 for USART2).
4. Configure the ADC: turn on ADON in CR2; set the conversion count in SQR1 (L = 0, since the value is the number of conversions minus one); select channel 0 in SQR3 (SQ1 = 0, because PA0 is ADC channel 0); set the sampling time in SMPR2 (SMP0 = 6, which is 110 in binary, giving 144 cycles to charge the ADC sampling capacitor).
5. Configure USART2: set BRR for 9600 baud, then enable the USART (UE) and the transmitter (TE) in CR1.

Loop:

1. Trigger a conversion by setting SWSTART in CR2.
2. Wait while EOC in the status register is still 0.
3. Once EOC goes high, read the result from ADC_DR into a variable.
4. Convert the integer to a string with sprintf.
5. Send the string over USART2 one byte at a time: poll TXE, then write each byte to USART_DR, looping until the null terminator.

## Build and run

1. Open the project in STM32CubeIDE and flash it to the board.
2. Open PuTTY (or any serial terminal) on the board COM port at 9600 baud.
3. Turn the knob. The value should sweep between roughly 0 and 4095.

## Notes (what I learned)

- Alternate-function pins are a two-step setup. MODER puts the pin in alternate-function mode, and the AFR register picks which function (USART2 is AF7). Setting one without the other leaves the pin connected to nothing.
- A register type and a peripheral map are different shapes. Each register is a union (two views of the same four bytes: the whole value, and the named bitfields). The peripheral as a whole is a struct (a sequence of distinct registers at sequential addresses).

## Photo
![Potentiometer Value](docs/Reading_potentiometer.gif)