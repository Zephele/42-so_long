# 42-so_long

![C](https://img.shields.io/badge/Language-C-blue)
![42](https://img.shields.io/badge/School-42_SP-black)
![Status](https://img.shields.io/badge/Status-Finished-brightgreen)

## 📌 About
so_long is a 42 project that consists of creating a small 2D game using the MiniLibX library.
The player must collect all collectibles on the map and reach the exit in the least number of moves possible.

## 🎮 Gameplay
- Move the player using **W A S D** keys
- Collect all **collectibles** before reaching the exit
- The number of movements is displayed in the terminal
- Press **ESC** to exit the game

## 🗺️ Map Rules
Maps are defined in `.ber` files and must follow these rules:

| Element | Symbol | Description |
|---|---|---|
| Wall | `1` | Borders and obstacles |
| Empty space | `0` | Walkable area |
| Collectible | `C` | Items to collect |
| Exit | `E` | Only accessible after all collectibles |
| Player | `P` | Starting position (only one) |

- Map must be rectangular
- Map must be surrounded by walls (`1`)
- Must have at least one `P`, one `E`, and one `C`
- Must have a valid path from player to all collectibles and exit

## ▶️ Usage
Clone the repository and compile:
```bash
git clone https://github.com/Zephele/42-so_long.git
cd 42-so_long
make
```

Run with a `.ber` map file:
```bash
./so_long maps/map.ber
```

## 🛠️ Technologies
- Language: C
- Graphics: MiniLibX (Linux)
- Map format: `.ber`

## 📚 What I learned
- 2D game loop and rendering with MiniLibX
- Sprite and texture management
- Map parsing and validation
- Flood fill algorithm for path validation
- Event handling (keyboard input, window close)

## Author
**Rafael Tanaka** — [GitHub](https://github.com/Zephele) · [LinkedIn](https://www.linkedin.com/in/rafael-tanaka-359232285/)
