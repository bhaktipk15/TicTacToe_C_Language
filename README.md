# Tic-Tac-Toe in C

A simple command-line Tic-Tac-Toe game written in the C programming language. Play the classic 3 × 3 game by taking turns, placing **X** and **O**, and trying to get three marks in a row.

## Features

- Classic 3 × 3 Tic-Tac-Toe
- Two-player, turn-based gameplay
- Win and draw detection
- Runs in a terminal or command prompt

## Requirements

- A C compiler, such as GCC or Clang
- A terminal or command prompt

## Option 1: Build with GCC

From the repository directory, compile and run:
On macOS or Linux:

```bash
gcc main.c -o tic_tac_toe
./tic_tac_toe
```

On Windows:

```bash
gcc main.c -o tic_tac_toe.exe
tic_tac_toe.exe
```

## Option 2: Build with Make

On Windows:

```bash
make
tic_tac_toe.exe
```

On macOS or Linux:

```bash
make
./tic_tac_toe
```

> If your C source file has a different name, replace `main.c` in the compile command with that filename. The output executable name can also be changed.

## How to play

1. Start the game using the command above.
2. Follow the prompts to choose a square on the board.
3. Players take turns placing their marks.
4. Get three marks in a row horizontally, vertically, or diagonally to win. If all squares are filled without a winner, the game is a draw.

## Example board

```text
                | 1 | 2 | 3 |
                _____________

                | 4 | 5 | 6 |
                _____________

                | 7 | 8 | 9 |
```

The numbers illustrate one common way to label the squares; follow the input format shown by the game when you run it.

## Project structure

```text
.
├── .gitignore
├── LICENSE
├── Makefile
├── README.md
└── main.c       # C source code for the game
```

## Contributing

Suggestions and bug reports are welcome. To contribute:

1. Open an issue describing the suggestion or problem.
2. Fork the repository and create a branch for your change.
3. Make and test your changes.
4. Submit a pull request describing what you changed.

For small fixes, you can also open a pull request directly with a clear description.

## License

This project is licensed under the MIT License.
See the [LICENSE](LICENSE) file for details.
