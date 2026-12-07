# Math Game (C++)

A console-based arithmetic quiz game written in C++. The program generates randomized math problems based on user-selected difficulty levels and operation types, provides immediate visual feedback for each answer, and outputs a final performance summary at the end of each round.

## Features

- **Configurable Round Length:** Choose how many questions to answer per round.
- **Difficulty Levels:**
  - `Easy` (numbers 1–10)
  - `Med` (numbers 10–50)
  - `Hard` (numbers 50–100)
  - `Mix` (random difficulty per question)
- **Operation Types:**
  - Addition (`+`), Subtraction (`-`), Multiplication (`*`), Division (`/`), or `Mix`
- **Instant Feedback:** Displays the correct answer when a mistake is made and changes console colors based on correctness (Windows console).
- **Round Summary & Replay:** Shows total questions, difficulty level, operation type, right/wrong counts, final `PASS`/`FAIL` status, and an option to play again.

## Concepts Practiced

- Modular decomposition using functions and `struct` / `enum` types to represent game state, question parameters, and round results.
- Pseudo-random number generation (`srand`, `rand`) seeded with `time(NULL)`.
- Input validation and control flow loops.

## How to Run

### Using Visual Studio (Windows)
1. Clone the repository:
   ```bash
   git clone "https://github.com/emanbedeir0/Math_Game.git"
   ```
2. Open the .sln solution file in Visual Studio.
3. Build and run the project (Ctrl + F5).

  ## Project Structure

```text
Math_Game/
├── Math Game.slnx
├── Math Game/
│   └── Math Game.cpp
├── .gitignore
└── README.md
```
