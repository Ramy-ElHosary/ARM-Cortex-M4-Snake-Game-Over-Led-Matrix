# ARM Cortex-M4 Snake Game over 8x8 LED Matrix

A classic Snake game running on an 8x8 LED matrix, built on an **STM32F401 (Black Pill)** microcontroller during the **ITI Embedded Systems Diploma (Jul 2023 - Oct 2023)**.

This project applies structured problem solving to break down complex behavior patterns using a clear, systematic approach.

---

## How the Game Works

- **Grid Movement and Wrap-Around:** The snake moves continuously on an 8x8 LED grid (rows and columns 0 to 7). When it crosses any border, it wraps around to the opposite side.
- **2-Button Controls:**
  - **Button 1 (`PB0`):** Turns **Right** (when moving up or down) or **Up** (when moving left or right).
  - **Button 2 (`PB1`):** Turns **Left** (when moving up or down) or **Down** (when moving left or right).
- **Growth and Game Over:** Eating randomly spawned food adds one segment to the snake's body. If the snake hits its own body, the game stops.

---

## Problem Solving and Data Modeling

We designed the application layer using a 5-step iterative problem-solving approach (Understand the Domain -> Analyze -> Define Relations -> Test Edge Cases -> Refine):

### 1. Understanding the Behavior
Before writing firmware, we used **LED Matrix Studio** to see how lighting individual LEDs maps to changing `row` and `col` coordinates on an 8x8 grid. To start simple, we first modeled the snake as a single point (just the head) to test movement and screen wrap-around rules before adding body segments.

### 2. Modeling the Data
Once the behavior was clear, choosing the right data structures made the logic easy to write and read:
- **Point (`ST_LedMatrixPoint_t`):** Stores `(row, col)` using signed integers (`s8`). Signed numbers make border wrap-around easy to check (`-1` wraps to `7`, and `8` wraps to `0`) without unsigned underflow bugs.
- **Snake (`ST_Snake_t`):** Combines a fixed-size array (`points[40]`) with a `logical_size` variable. This lets the snake grow during the game without using dynamic memory (`malloc`).
- **Direction (`EN_SnakeDirection_t`):** Tracks movement with four clear states (`Up`, `Down`, `Right`, `Left`).
- **Frame Buffer (`led_matrix_shape_data[8]`):** An 8-byte array (1 byte per row) that stores the current grid state, keeping game logic separate from display scanning.

### 3. Operations on the Data
With the data organized around `ST_LedMatrixPoint_t` and `ST_Snake_t`, each game operation became simple:
- **Move:** Calculate the next head position, shift each body segment one step forward in the array (`points[i] = points[i - 1]`), and save the new head at index `0`.
- **Eat and Grow:** Check if the head `(row, col)` matches the food `(row, col)`. If they match, increase `logical_size` by 1.
- **Spawn Food:** Pick a random `(row, col)` and make sure it does not land on any active segment of the snake.
- **Self-Collision:** Check if the head (`points[0]`) matches any other point in the snake's body.

---

## Abstraction and Layered Architecture

To keep the code organized and reusable, the software is split into three layers. Hiding low-level hardware details behind clear interfaces keeps the game logic easy to read and independent of hardware wiring:

- **MCAL (Low-Level Hardware Layer):** Wraps microcontroller registers into simple functions for system clocks (`MRCC`), digital pins (`MGPIO`), external interrupts (`MEXTI`, `MNVIC`), and timing (`STK`).
- **HAL (Device Abstraction Layer):** Provides a clean interface for the 8x8 LED Matrix (`LMRX`). The application only passes an 8-byte frame array to `HLMRX_vDisplayShape()`, without needing to know how rows and columns are scanned.
- **APP (Application Layer):** Contains only the Snake game rules and data models (`main.h`, `main.c`). It talks to the hardware strictly through HAL and MCAL interfaces and never touches registers directly.

---

## Hardware Pinout (STM32F4 Black Pill)

| Component | STM32F4 Pins | Configuration |
| :--- | :--- | :--- |
| **LED Matrix Rows (0-7)** | `PA0` - `PA7` | Output, Push-Pull |
| **LED Matrix Columns (0-7)** | `PB2` - `PB9` | Output, Push-Pull (Active Low) |
| **Up / Right Button** | `PB0` (`EXTI0`) | Input, Internal Pull-Up, Falling Edge Interrupt |
| **Down / Left Button** | `PB1` (`EXTI1`) | Input, Internal Pull-Up, Falling Edge Interrupt |

---

## Project Structure

```text
├── Inc/                         # Header files (.h)
│   ├── STD_TYPES.h & BIT_MATH.h # Standard data types and bit helpers
│   ├── MRCC_*.h                 # MCAL: System and peripheral clock interfaces
│   ├── MGPIO_*.h                # MCAL: Digital I/O interfaces
│   ├── MEXTI_*.h & MNVIC_*.h    # MCAL: External interrupt and NVIC interfaces
│   ├── STK_*.h                  # MCAL: SysTick timer interface
│   ├── LMRX_interface.h         # HAL: 8x8 LED Matrix interface
│   └── main.h                   # APP: Snake data models and function prototypes
├── Src/                         # Source files (.c)
│   ├── MRCC_program.c           # MCAL: Clock driver implementation
│   ├── MGPIO_program.c          # MCAL: GPIO driver implementation
│   ├── MEXTI_program.c          # MCAL: EXTI driver implementation
│   ├── MNVIC_program.c          # MCAL: NVIC driver implementation
│   ├── STK_program.c            # MCAL: SysTick driver implementation
│   ├── LMRX_program.c           # HAL: 8x8 LED Matrix driver implementation
│   └── main.c                   # APP: Snake game logic and main loop
├── Startup/                     # MCU startup code
└── STM32F401CCUX_FLASH.ld       # Linker script for STM32F401CCU6
```
