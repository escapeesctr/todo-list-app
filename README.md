# TODO List App with File Saving

A console-based TODO list application that saves tasks to a file.

## Features
- Add new tasks
- View all tasks
- Automatic saving to `todos.txt`
- Load previous tasks on startup
- Simple menu interface

## Technologies
- C++
- File I/O (`fstream`)
- Vectors for dynamic storage
- Standard Template Library (STL)

## How to Use
1. Run the program
2. Choose option 1 to add a task
3. Choose option 2 to view tasks
4. Choose option 3 to save and exit
5. Tasks are saved in `todos.txt`

## Code Structure
- `saveToFile()`: Saves vector to file
- `loadFromFile()`: Loads file to vector
- `main()`: Handles user menu

## Compilation
```bash
g++ TodoListApp.cpp -o TodoListApp
