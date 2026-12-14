# 🧮 Smart Calculator

A scientific calculator with two independent parts:

- **Web calculator** (`index.html`): a modern graphical calculator that runs directly in the browser, with no installation or dependencies.
- **C++ engine** (`main.cpp`): a command-line example of the core calculation functions.

> **Note:** The two parts are separate. The web interface does all its calculations in JavaScript and is **not** connected to the C++ code. Making the browser UI run on C++ would require WebAssembly (e.g. Emscripten) or a C++ GUI framework such as Qt.

---

## ✨ Features (Web version)

- Basic arithmetic: `+` `−` `×` `÷`
- Parentheses and operator precedence
- Powers (`xʸ`) and square root (`√`)
- Trigonometry: `sin`, `cos`, `tan` (**in degrees**)
- Constants: `π` and `e`
- Percentage (`%`)
- Full keyboard support
- Calculation history (last 30 calculations) with a clear button
- Error handling (division by zero, undefined `tan`, missing brackets, invalid input)
- Responsive dark UI that works on desktop and mobile

## 🚀 Getting Started

### Web calculator

1. Download or clone the repository:
   ```bash
   git clone https://github.com/<your-username>/<your-repo>.git
   cd <your-repo>
   ```
2. Open `index.html` in Chrome, Safari, Edge, or Firefox.

That's it, no build step needed.

### C++ calculator

Requires a C++17 compiler (e.g. `g++`).

```bash
g++ main.cpp -std=c++17 -o calculator
./calculator          # Windows: calculator.exe
```

Usage: enter the first number, an operator (`+ - * / ^`), then the second number. Enter `0` as the first number to exit.

```
Enter first number (0 to exit): 5
Enter operator: ^
Enter second number: 3
Result = 125
```

## ⌨️ Keyboard Shortcuts

| Key | Action |
|-----|--------|
| `0-9` `.` `+` `-` `*` `/` `^` `(` `)` `%` | Type into the expression |
| `Enter` or `=` | Calculate |
| `Backspace` | Delete last character |
| `Escape` | Clear everything |

## 📁 Project Structure

```
.
├── index.html    # Graphical calculator (HTML + CSS + JavaScript)
├── main.cpp      # C++ calculation engine (console)
└── README.md
```

## 🛠️ Technologies

- HTML5, CSS3, vanilla JavaScript (custom recursive-descent expression parser)
- C++17

## 🗺️ Roadmap

- [ ] Compile the C++ engine to WebAssembly and connect it to the web UI
- [ ] Add more functions (`log`, `ln`, `asin`, `acos`, `atan`, factorial)
- [ ] Degree/Radian toggle
- [ ] Save history in `localStorage`
- [ ] Support full expressions in the C++ version

## 🤝 Contributing

Contributions, issues, and feature requests are welcome. Feel free to open an issue or submit a pull request.

## 📄 License

This project is licensed under the [MIT License](LICENSE). *(Add a `LICENSE` file to your repository, or change this line to the license you prefer.)*
