# Dungeoneer

A C++ dungeon generation project with procedural room placement and testing framework.

## Features

- Procedural dungeon generation
- Room placement with overlap detection
- Random number generation utilities
- Comprehensive testing with Catch2

## Requirements

- CMake 3.16 or higher
- C++20 compatible compiler (Clang, GCC, or MSVC)
- Git (for automatic dependency management)

## Building

```bash
# Clone the repository
git clone <your-github-repo-url>
cd dungeoneer

# Create build directory
mkdir build
cd build

# Configure and build
cmake ..
make
```

## Running

```bash
# Run the main program
./dungeoneer

# Run tests
./tests
```

## Project Structure

```
dungeoneer/
├── src/           # Source files
│   ├── main.cpp   # Main program entry point
│   ├── dungeon.cpp # Dungeon generation logic
│   ├── room.cpp   # Room class implementation
│   └── rng.cpp    # Random number generation
├── tests/         # Test files
│   └── room.cpp   # Room class tests
├── CMakeLists.txt # Build configuration
└── README.md      # This file
```

## Testing

The project uses Catch2 for testing. Tests are automatically built and can be run with:

```bash
./tests              # Run all tests
./tests --verbose    # Run with verbose output
./tests --list-tests # List all available tests
```

## Dependencies

- **Catch2**: Automatically downloaded via CMake FetchContent
- **Standard C++20**: Uses modern C++ features
