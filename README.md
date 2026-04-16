# fx-5800P PLUS Simulator

This repository currently contains only an initial local macOS SDL client shell for an fx-5800P PLUS simulator.

It does not implement emulation yet. It also intentionally avoids designing CPU, hardware, backend, or broader host abstractions at this stage. Future implementations may use different host/client layers or non-SDL frontends; SDL-specific code is kept inside the current client entry point.

## Requirements

- macOS
- CMake 3.24 or newer
- A C++20 compiler, such as Apple Clang from Xcode Command Line Tools
- SDL3

With Homebrew, SDL3 can be installed with:

```sh
brew install sdl3
```

## Build

From the repository root:

```sh
cmake -S . -B build
cmake --build build
```

## Run

```sh
./build/fx5800p-plus-sim
```

The app opens a window titled `fx-5800P PLUS Simulator`.

Keyboard press and release events are printed to the terminal in a readable form, including the SDL key name, scancode name, and repeat flag.
