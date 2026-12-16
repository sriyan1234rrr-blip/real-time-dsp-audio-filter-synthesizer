# Real-Time DSP Audio Filter & Synthesizer

**Tier:** `ADVANCED` | **Domain:** `RTOS // DSP // AUDIO`

## Overview
Preemptive FreeRTOS audio workstation performing real-time IIR bandpass filtering and dynamic wave generation over I2S DAC output.

## Bill of Materials (BOM)
- STM32F407VGT6 (FPU)
- MAX98357A I2S DAC
- Rotary Encoders
- Audio In Jack
- FreeRTOS Kernel v10.5

## System Block Diagram
```text
+-----------------------+
| Sampling / Wave Task  |
+-----------------------+
           |
           v FreeRTOS Queue (Ping-Pong)
+-----------------------+      ARM Cortex-M4 FPU
| DSP Filter Task (IIR) | ---> CMSIS-DSP Math Engine
+-----------------------+
           |
           v DMA Continuous Stream
+-----------------------+
| MAX98357A I2S DAC     | ---> Analog Audio Output (Speakers)
+-----------------------+
```

## Hardware Connections
| Source Pin | Host Node | Operational Function |
| :--- | :--- | :--- |
| STM32 I2S3_WS (PA4) | DAC LRC (Word Select) | Word Clock (44.1 kHz) |
| STM32 I2S3_CK (PC10) | DAC BCLK (Bit Clock) | Serial Bit Clock |
| STM32 I2S3_SD (PC12) | DAC DIN (Data In) | 16-bit audio PCM stream |
| Rotary Encoder CLK/DT | STM32 TIM3 Encoder Mode (PA6/PA7) | Hardware quadrature filter tuning |

---
*Published directly from OBSIDIAN Spatial Firmware OS*