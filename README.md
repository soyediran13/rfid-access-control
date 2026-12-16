
# RFID-Based Embedded Access Control System

## Project Overview

A microcontroller-based access control prototype that uses RFID technology to identify authorized cards and provide visual feedback through LED indicators.

I developed this project to gain hands-on experience with embedded firmware development, peripheral communication, and hardware-software integration.

## Hardware Components

- Elegoo Uno R3 (ATmega328P)
- MFRC522 RFID reader
- RFID cards/tags
- Red and green LEDs
- Resistors
- Breadboard and jumper wires

## Technologies Used

- C++
- Arduino IDE
- SPI communication
- GPIO
- Serial communication

## System Operation

1. Initialize the RFID reader and GPIO outputs.
2. Detect an RFID card within reading range.
3. Retrieve the card's unique identifier (UID) over SPI.
4. Compare the scanned UID against the authorized UID.
5. Activate the green LED if access is granted or the red LED if access is denied.
6. Reset the indicators after two seconds and wait for another card.

## Pin Configuration

| Component | Arduino Pin |
|-----------|-------------|
| MFRC522 SDA/SS | D10 |
| MFRC522 SCK | D13 |
| MFRC522 MOSI | D11 |
| MFRC522 MISO | D12 |
| MFRC522 RST | D9 |
| MFRC522 VCC | 3.3V |
| MFRC522 GND | GND |
| Red LED | D2 |
| Green LED | D3 |

## Engineering Concepts

- Microcontroller peripheral integration
- Serial Peripheral Interface (SPI)
- GPIO configuration and control
- Byte-level data comparison
- Conditional access control logic
- Hardware and firmware debugging

## Getting Started

1. Install the Arduino IDE.
2. Install the MFRC522 library.
3. Connect the hardware according to the pin configuration.
4. Open RFID_Access_Control.ino.
5. Replace the example UID with your RFID card's UID.
6. Compile and upload the firmware.
7. Open the Serial Monitor at 9600 baud.

## Limitations

This project is an educational prototype. UID-based authentication alone is not suitable for production security systems.

## Future Improvements

- Support multiple authorized RFID cards.
- Implement non-blocking timing using millis().
- Integrate an electronic door-locking mechanism.
- Design a custom PCB using KiCad.

## Author

Samuel Oyediran

Electrical Engineering | Alabama A&M University
