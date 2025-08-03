# UART Serial Communication Simulation

This project is a simulation of a UART (Universal Asynchronous Receiver/Transmitter) communication system using C, structured across layered architecture mimicking real embedded systems. It demonstrates how data is encoded, framed, transmitted with noise, checked for parity, corrected, and finally output — all in software.

---

## 🧠 Concept

In embedded systems, serial communication is a fundamental way of exchanging data between devices like microcontrollers, sensors, or computers. UART is one of the most widely used protocols for this purpose.

This simulation emulates the full UART communication pipeline, including:

- Framing (start, stop, parity, payload bits)
- Simulated transmission noise
- Parity-based error detection and correction
- Modular layered architecture

---

## 🏗️ Architecture Overview

The code is divided into six functional layers:

| Layer | File(s) | Role |
|-------|---------|------|
| **Application Layer (Sender)** | `main.c` | Captures user input and initiates transmission. |
| **Driver Layer** | `driver.c` | Entry point to data encoding; forwards data to Data Link layer. |
| **Data Link Layer** | `datalink.c` | Splits characters into 4-bit payloads, frames them with parity, and sets start/end bits. |
| **Bus Layer** | `bus.c` | Simulates a noisy transmission medium by randomly flipping a bit. |
| **Device Layer** | `device.c` | Receives frames, detects and corrects errors using parity, reconstructs characters. |
| **Device Application Layer (Receiver)** | `output.c` | Displays the final reconstructed message to the user. |

---

## 🔁 Communication Flow

1. **Input**: The user types a message.
2. **Framing**: The message is split into 4-bit chunks and packed into 8-bit UART-style frames.
3. **Transmission**: Frames travel through a simulated bus where errors may be introduced.
4. **Reception**: Frames are decoded, errors detected/corrected, and characters reassembled.
5. **Output**: The final message is displayed on the receiver side.

---

## ⚙️ Technical Details

- **Frame structure**:  
  `1 bit start | 4 bits data | 1 bit parity (even) | 1 bit end`

- **Error Simulation**:  
  A random bit in a frame may flip with probability 0.001 (0.1%).

- **Error Handling**:  
  The device uses even parity to detect errors and attempts to correct single-bit flips.

---

## 🧪 Example

```
__________Main Function__________
Enter message: UART Rocks

__________Driver function__________
__________DataLink Layer_________

___________Received Message__________
UART Rocks
```

Even with simulated transmission noise, the system corrects recoverable errors and displays the correct output.

---

## ✨ Highlights

- Implements realistic UART communication logic
- Demonstrates error detection and correction via parity
- Cleanly separated code structure mimicking OSI-style layers
- Educational simulation, perfect for learning low-level communication principles

---

## 📄 File List

```
main.c         → Application (Sender)
driver.c       → Driver Layer
datalink.c     → Data Link Layer (Framing)
bus.c          → Simulated Serial Bus
device.c       → Device Receiver + Parity Correction
output.c       → Device Application Layer
uart.h         → Shared function declarations
```

---

## 🧰 Build & Run

To compile the project:

```bash
gcc -o uart_sim main.c driver.c datalink.c bus.c device.c output.c
```

Then run:

```bash
./uart_sim
```

---

## 📌 Final Thoughts

This UART communication model is a simplified but insightful representation of how embedded systems manage serial data transmission and reliability. It's ideal for students or engineers interested in understanding the internal mechanics of UART and error-correcting communication systems.
