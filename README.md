# myShell
A simple REPL (Read-Evaluate-Print Loop) shell written in C.

## Architecture
The project is built with modularity in mind, separating different responsibilities into logical files:

- **`cell2.c`**: The main entry point containing the core REPL loop.
- **`parser.c`**: Handles user input by reading strings and breaking them down into tokens (`cell_read_line`, `cell_plit_line`).
- **`exec.c`**: Responsible for the execution logic. It determines whether to run a built-in command or execute an external program.
- **`builtIn.c`**: Houses the implementations of the shell's built-in commands (e.g., `exit`, `echo`, `env`).
- **`ui_comp.c`**: Manages all visual components, including the startup banner and the loading spinner on exit.
- **`utils.c`**: Provides utility functions such as safe wrappers around memory allocation (`Malloc`, `Realloc`).
- **`cell.h`**: The central header file declaring all function prototypes, global structures (like `g_builtin`), and color macros.

## Compilation
To compile the shell, run the following command to link all the C files:

```bash
gcc cell2.c utils.c parser.c builtIn.c ui_comp.c exec.c -o cell2
```

## Running
After compiling, simply run the generated executable:

```bash
./cell2
```
## Future Improvements
- [ ] Implement `echo` built-in command.
- [ ] Implement `env` built-in command.
- [ ] Implement `cd` built-in command.
- [ ] Implement `pwd` built-in command.
- [ ] Implement `export` built-in command.
- [ ] Implement `unset` built-in command.
- [ ] Implement `history` built-in command.
- [ ] Implement `help` built-in command.
