# Chess Core Logic (C++)

Core chess logic implemented in C++ using Object-Oriented Programming (OOP) principles. This module handles piece movement rules, path-blocking validation, board representation, and check/checkmate detection. It is designed as a clean, standalone backend ready for integration into **Unreal Engine 5**.

## Key Features & Architecture

- **Memory Management (`std::array`)**: The board is represented using `std::array<std::array<char, 8>, 8>` inside the `TABLE` class. This provides automatic stack memory management, eliminating the need for manual allocation and deallocation (preventing memory leaks).
- **Object-Oriented Programming & Polymorphism**:
  - `Piece` is an **abstract base class** that defines the common interface and cannot be instantiated directly.
  - Derived classes (`Pawn`, `Rook`, `Knight`, `Bishop`, `Queen`, `King`) inherit from `Piece` and implement their own specific movement and validation logic.
- **Dynamic Dispatch (`virtual` & `vtable`)**: By marking core methods as `virtual`, the compiler uses a `vtable` (virtual function table) to determine which piece's behavior to execute at **runtime** rather than compile time.
- **Move Validation**:
  - Boundary checks (`0..7`).
  - Friendly-fire prevention (cannot capture pieces of the same color).
  - Path-blocking detection for sliding pieces (`ROOK`, `BISHOP`, `QUEEN`).
- **Check & Checkmate Detection (`CheckGame`)**:
  - `isInCheck`: Locates the king and checks if any enemy piece can legally attack its square.
  - `isCheckmate`: Simulates every legal move for the defending player to verify if any move escapes check.

## Project Structure

- `TABLE.h` / `LIBRARY.h` – Board representation and shared includes.
- `PIECE.h` / `PIECE.cpp` – Abstract base class for all chess pieces.
- `PAWN`, `ROOK`, `KNIGHT`, `BISHOP`, `QUEEN`, `KING` (`.h` / `.cpp`) – Derived classes implementing piece-specific rules.
- `CheckGame.h` / `CheckGame.cpp` – Game state validation (check and checkmate logic).

## Notes

AI tools were used during development for code review and resolving minor bugs.
