*This project has been created as part of the 42 curriculum by bilaerca.*

# Libft

## Description

Libft is a static C library developed as part of the 42 curriculum. The project
reimplements standard C library functions and provides additional utilities for
later C projects. The public declarations are in `libft.h`.

| Area | Functions |
| --- | --- |
| Character handling | `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint`, `ft_toupper`, `ft_tolower` |
| Memory operations | `ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_memchr`, `ft_memcmp`, `ft_calloc` |
| String operations | `ft_strlen`, `ft_strlcpy`, `ft_strlcat`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_strnstr`, `ft_strdup`, `ft_substr`, `ft_strjoin`, `ft_strtrim`, `ft_split`, `ft_striteri`, `ft_strmapi` |
| Number conversion | `ft_atoi`, `ft_itoa` |
| Output to a file descriptor | `ft_putchar_fd`, `ft_putstr_fd`, `ft_putnbr_fd`, `ft_putendl_fd` |
| Singly linked lists | `ft_lstnew`, `ft_lstadd_front`, `ft_lstsize`, `ft_lstlast`, `ft_lstadd_back`, `ft_lstdelone`, `ft_lstclear`, `ft_lstiter`, `ft_lstmap` |

The library includes 23 libc-style functions, 11 additional utilities, and nine
singly linked-list functions. String utilities allocate or transform strings,
and the file-descriptor functions write text or integers to a caller-selected
descriptor. Each `t_list` node stores a `void *` payload and a pointer to the
next node. The list API supports insertion, traversal, mapping, and cleanup
using callbacks supplied by the caller.

## Instructions

From the repository root, run `make` in a POSIX environment, such as the Ubuntu
container used with VS Code. The build uses `cc` and `ar` to produce `libft.a`
in the repository root.

| Command | Purpose |
| --- | --- |
| `make` or `make all` | Build `libft.a` |
| `make clean` | Remove object files |
| `make fclean` | Remove object files and `libft.a` |
| `make re` | Clean and rebuild |

To use the library, include `libft.h` in your own C source. With a separate
`main.c` available, run the following from the repository root:

```sh
cc -Wall -Wextra -Werror -I. main.c libft.a -o example
./example
```

## Resources

- [42 Libft subject](https://cdn.intra.42.fr/pdf/pdf/230534/en.subject.pdf)
- [Linux C library manual pages](https://man7.org/linux/man-pages/dir_section_3.html)
- [GNU Make manual](https://www.gnu.org/software/make/manual/)

AI was used to explain and review memory and string routines, file-descriptor
output, integer conversion, and linked-list exercises using worked examples.
AI also assisted with drafting this README and updating the Makefile.
