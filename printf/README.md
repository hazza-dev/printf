*This project has been created as part of the 42 curriculum by haabdulr.*

# ft_printf - 42 School Project

## Description

`ft_printf` is a project at **42 School**. The goal is to recreate the behavior of the standard C library function `printf()`, by implementing a custom function called `ft_printf()`.

The project focuses on learning **variadic functions** in C using `va_list`, `va_start`, `va_arg`, and `va_end`.

The result is a static library called **`libftprintf.a`** that can be used in future C projects.

## Supported Conversions

The mandatory part supports the following conversions:

- **`%c`**: Prints a single character.
- **`%s`**: Prints a string.
- **`%p`**: Prints a pointer address in hexadecimal format.
- **`%d`**: Prints a decimal integer.
- **`%i`**: Prints an integer in base 10.
- **`%u`**: Prints an unsigned decimal integer.
- **`%x`**: Prints a hexadecimal number in lowercase.
- **`%X`**: Prints a hexadecimal number in uppercase.
- **`%%`**: Prints a percent sign.

## Instructions & Compilation

To compile the library, use the following commands at the root of the repository:

- **`make`** or **`make all`**: Compiles the project and creates `libftprintf.a`.
- **`make clean`**: Removes all object (`.o`) files.
- **`make fclean`**: Removes object files and the compiled library.
- **`make re`**: Performs a full recompilation.

### Usage

Include the header file in your C program:

```c
#include "ft_printf.h"

int main(void)
{
    ft_printf("Hello %s! Number: %d\n", "42", 42);
    return (0);
}
```

Compile your program:

```bash
cc main.c -I includes -L. -lftprintf -o test
```

## Algorithm & Data Structure

### Algorithm

The **`ft_printf()`** function reads the format string character by character.

When it encounters a normal character, it prints it using `write()`. When it encounters `%`, it identifies the conversion specifier and calls the corresponding helper function.

The function uses a counter to keep track of the number of characters printed and returns this value when execution completes successfully.

### Data Structure

The project uses **`va_list`** to manage the variable number of arguments passed to `ft_printf()`.

The following macros are used:

- **`va_start`**: Initializes the argument list.
- **`va_arg`**: Retrieves the next argument.
- **`va_end`**: Ends the argument list.

The implementation also uses character pointers to access strings and an array of hexadecimal digits to convert numbers into base 16.

### Technical Choices

The code is divided into helper functions, with each function responsible for a specific conversion. This modular design makes the project easier to understand, maintain, and debug.

**Recursion** is used for printing decimal and hexadecimal numbers. It allows digits to be printed in the correct order without requiring an additional number buffer.

The implementation uses `write()` directly and does not reproduce the original `printf()` buffer management.

## Resources

- [printf(3) - Linux Manual](https://man7.org/linux/man-pages/man3/printf.3.html)
- [stdarg(3) - Linux Manual](https://man7.org/linux/man-pages/man3/stdarg.3.html)
- [write(2) - Linux Manual](https://man7.org/linux/man-pages/man2/write.2.html)
- **42 School ft_printf Subject (Version 12.1).**

### AI Usage

AI assistance was used for:

- Understanding variadic functions and their usage.
- Explaining C concepts related to pointers and data types.
- Understanding debugging techniques and compilation errors.
- Reviewing code structure and identifying potential issues.
- Preparing and organizing project documentation.

AI was used as a learning and support tool throughout the project.

## Author

**haabdulr**

42 School Student