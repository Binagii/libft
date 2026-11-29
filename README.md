*This project was created as part of the 42 curriculum by [tkyaw](https://github.com/Binagii) at 42 Singapore.*

# libft

My own C library: a reimplementation of key functions from the C standard library, plus extra string, memory and linked-list utilities. It's the foundation I reuse in later 42 projects.

## What's inside

| Category | Functions |
| --- | --- |
| Character checks | `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint`, `ft_toupper`, `ft_tolower` |
| Strings | `ft_strlen`, `ft_strlcpy`, `ft_strlcat`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_strnstr`, `ft_strdup`, `ft_substr`, `ft_strjoin`, `ft_strtrim`, `ft_split`, `ft_itoa`, `ft_strmapi`, `ft_striteri`, `ft_atoi` |
| Memory | `ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_memchr`, `ft_memcmp`, `ft_calloc` |
| Output | `ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd` |
| Linked lists | `ft_lstnew`, `ft_lstadd_front`, `ft_lstadd_back`, `ft_lstsize`, `ft_lstlast`, `ft_lstdelone`, `ft_lstclear`, `ft_lstiter` |

## Build

```bash
make        # builds libft.a
make clean  # removes object files
make fclean # removes object files and libft.a
```

Use it in your own program:

```bash
cc -Wall -Wextra -Werror main.c -L. -lft -o program
```

## Skills

C, manual memory management, pointers, Makefiles, static libraries

## Resources

- Linux man pages and the 42 project subject
- ChatGPT and Claude were used as references for concepts I was stuck on; all code was written and defended by me
