*This project has been created as part of the 42 curriculum by davgonca.*

# Libft — Your Very First Own Library

## Description

**Libft** is the first project of the 42 curriculum. The goal is to recode a set of standard C library functions from scratch, and to add a collection of additional utility functions that will serve as a personal toolkit throughout the entire 42 cursus.

Rather than simply using `libc`, this project forces you to deeply understand how each function works internally — from memory manipulation to string handling to linked list operations. The result is a static library `libft.a` that you can reuse and extend in every future project.

The library is organized into three parts:

- **Part 1 – Libc functions**: reimplementations of standard C functions (prefixed with `ft_`)
- **Part 2 – Additional functions**: utility functions not found in libc, or that extend existing ones
- **Part 3 – Linked list**: a set of functions to manipulate singly linked lists using the `t_list` structure

---

## Library Overview

### Part 1 — Libc Functions

All functions below are reimplemented from the C standard library. They behave identically to their originals but are prefixed with `ft_`.

| Function | Description |
|---|---|
| `ft_isalpha` | Checks if a character is alphabetic |
| `ft_isdigit` | Checks if a character is a digit |
| `ft_isalnum` | Checks if a character is alphanumeric |
| `ft_isascii` | Checks if a character is part of the ASCII table |
| `ft_isprint` | Checks if a character is printable |
| `ft_strlen` | Returns the length of a string |
| `ft_memset` | Fills memory with a constant byte |
| `ft_bzero` | Sets memory to zero |
| `ft_memcpy` | Copies memory area |
| `ft_memmove` | Copies memory area, handling overlapping regions |
| `ft_strlcpy` | Size-bounded string copy |
| `ft_strlcat` | Size-bounded string concatenation |
| `ft_toupper` | Converts a character to uppercase |
| `ft_tolower` | Converts a character to lowercase |
| `ft_strchr` | Finds the first occurrence of a character in a string |
| `ft_strrchr` | Finds the last occurrence of a character in a string |
| `ft_strncmp` | Compares two strings up to n characters |
| `ft_memchr` | Searches for a byte in memory |
| `ft_memcmp` | Compares two memory areas |
| `ft_strnstr` | Finds a substring within a string, bounded by n |
| `ft_atoi` | Converts a string to an integer |
| `ft_calloc` | Allocates and zero-initializes memory |
| `ft_strdup` | Duplicates a string using `malloc` |

### Part 2 — Additional Functions

| Function | Prototype | Description |
|---|---|---|
| `ft_substr` | `char *ft_substr(char const *s, unsigned int start, size_t len)` | Extracts a substring from a string |
| `ft_strjoin` | `char *ft_strjoin(char const *s1, char const *s2)` | Concatenates two strings into a new one |
| `ft_strtrim` | `char *ft_strtrim(char const *s1, char const *set)` | Trims characters from both ends of a string |
| `ft_split` | `char **ft_split(char const *s, char c)` | Splits a string by a delimiter into a NULL-terminated array |
| `ft_itoa` | `char *ft_itoa(int n)` | Converts an integer to its string representation |
| `ft_strmapi` | `char *ft_strmapi(char const *s, char (*f)(unsigned int, char))` | Creates a new string by applying a function to each character |
| `ft_striteri` | `void ft_striteri(char *s, void (*f)(unsigned int, char*))` | Applies a function to each character in-place |
| `ft_putchar_fd` | `void ft_putchar_fd(char c, int fd)` | Outputs a character to a file descriptor |
| `ft_putstr_fd` | `void ft_putstr_fd(char *s, int fd)` | Outputs a string to a file descriptor |
| `ft_putendl_fd` | `void ft_putendl_fd(char *s, int fd)` | Outputs a string followed by a newline to a file descriptor |
| `ft_putnbr_fd` | `void ft_putnbr_fd(int n, int fd)` | Outputs an integer to a file descriptor |

### Part 3 — Linked List

The following structure is defined in `libft.h`:

```c
typedef struct s_list
{
    void            *content;
    struct s_list   *next;
}   t_list;
```

| Function | Description |
|---|---|
| `ft_lstnew` | Creates a new list node |
| `ft_lstadd_front` | Adds a node at the beginning of the list |
| `ft_lstsize` | Returns the number of nodes in the list |
| `ft_lstlast` | Returns the last node of the list |
| `ft_lstadd_back` | Adds a node at the end of the list |
| `ft_lstdelone` | Frees a single node using a deletion function |
| `ft_lstclear` | Frees all nodes in the list |
| `ft_lstiter` | Iterates through the list and applies a function to each node |
| `ft_lstmap` | Creates a new list by applying a function to each node's content |

---

## Instructions

### Compilation

```bash
# Clone the repository
git clone https://github.com/davgonca/libft.git
cd libft

# Compile the library
make

# Clean object files
make clean

# Clean everything including the library
make fclean

# Rebuild from scratch
make re
```

### Usage

To use `libft` in another project, include the header and link against the archive:

```c
#include "libft.h"
```

```bash
cc main.c -L. -lft -o my_program
```

### Files

| File | Description |
|---|---|
| `libft.h` | Header file with all prototypes and the `t_list` struct |
| `ft_*.c` | Source files for each function |
| `Makefile` | Build rules: `all`, `clean`, `fclean`, `re` |

> All files must be placed at the root of the repository. The library archive `libft.a` is created at the root using `ar`.

---

## Resources

### Documentation & References

- [The C Standard Library – cppreference.com](https://en.cppreference.com/w/c)
- [Linux man pages](https://man7.org/linux/man-pages/)
- [42 Norm](https://github.com/42School/norminette) — coding standard enforced throughout the cursus
- [GNU C Library (glibc) documentation](https://www.gnu.org/software/libc/manual/)
- *The C Programming Language* — Kernighan & Ritchie (K&R)

### AI Usage

AI (Claude) was used to generate this `README.md` file based on the project subject PDF. Claude AI was used to learn concepts and find bugs that could not be found by me or my peers as a last resort.
