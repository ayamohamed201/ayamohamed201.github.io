SMART CALCULATOR - project files

1) Open index.html in Chrome, Safari, or Edge to use the finished graphical calculator immediately.
   No installation is required. It includes arithmetic, brackets, powers, square root,
   sin/cos/tan (degrees), pi, e, percentage, keyboard input, and calculation history.

2) main.cpp is a separate C++ calculation-engine example. Compile it with:
   g++ main.cpp -std=c++17 -o calculator
   Then run ./calculator (Windows: calculator.exe).

Important honesty note:
The browser interface in index.html performs its calculations in JavaScript. The supplied
main.cpp is a C++ implementation of the core arithmetic functions, but it is not connected
to the browser page. A genuinely C++-powered graphical application requires a C++ GUI
framework or compiling C++ to WebAssembly.
