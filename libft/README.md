*This project has been created as part of the 42 curriculum by kabaldyg.*

# Libft

## Description

**Libft** is my first own C library. The goal of the project is to understand how the most common standard C functions work by reimplementing them from scratch, and to build a collection of general-purpose utilities that will be reused in later 42 projects.

The result is a library, `libft.a`, containing three groups of functions:

1. **Libc functions**: reimplementations of standard functions, with the same prototypes and behaviors as the originals, prefixed with `ft_`.
2. **Additional functions**: string, conversion and file-descriptor output utilities that are either missing from the libc or exist in a different form.
3. **Linked list functions**: a set of functions to manipulate linked lists.

All code follows the 42 Norm, uses no global variables, and is compiled with `cc -Wall -Wextra -Werror`.

### Library overview

#### Part 1 - Libc functions

| Category | Functions |
|---|---|
| Character checks | `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint` |
| Character conversion | `ft_toupper`, `ft_tolower` |
| Strings | `ft_strlen`, `ft_strlcpy`, `ft_strlcat`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_strnstr`, `ft_atoi` |
| Memory | `ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_memchr`, `ft_memcmp` |
| Allocation (uses `malloc`) | `ft_calloc`, `ft_strdup` |

#### Part 2 - Additional functions

| Function | Description |
|---|---|
| `ft_substr` | Returns a substring of `s`, starting at index `start`, of maximum length `len`. |
| `ft_strjoin` | Returns a new string that is the concatenation of `s1` and `s2`. |
| `ft_strtrim` | Returns a copy of `s1` with the characters from `set` removed from the beginning and the end. |
| `ft_split` | Splits `s` using `c` as delimiter and returns a NULL-terminated array of newly allocated strings. |
| `ft_itoa` | Converts an integer (negative numbers included) to a newly allocated string. |
| `ft_strmapi` | Applies `f(index, char)` to each character of `s` and returns the resulting new string. |
| `ft_striteri` | Applies `f(index, char *)` to each character of `s` in place. |
| `ft_putchar_fd` | Writes a character to a file descriptor. |
| `ft_putstr_fd` | Writes a string to a file descriptor. |
| `ft_putendl_fd` | Writes a string followed by a newline to a file descriptor. |
| `ft_putnbr_fd` | Writes an integer to a file descriptor. |

#### Part 3 - Linked lists

The following structure is declared in `libft.h`:

```c
typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}	t_list;
```

| Function | Description |
|---|---|
| `ft_lstnew` | Creates a new node with the given content; `next` is set to `NULL`. |
| `ft_lstadd_front` | Adds a node at the beginning of the list. |
| `ft_lstsize` | Counts the number of nodes in the list. |
| `ft_lstlast` | Returns the last node of the list. |
| `ft_lstadd_back` | Adds a node at the end of the list. |
| `ft_lstdelone` | Frees one node's content with `del`, then the node itself (not the next one). |
| `ft_lstclear` | Deletes and frees a node and all its successors, then sets the list pointer to `NULL`. |
| `ft_lstiter` | Applies `f` to the content of each node. |
| `ft_lstmap` | Builds a new list from the results of `f` applied to each node; uses `del` to clean up on failure. |

## Instructions

### Requirements

- `cc` (or any compatible C compiler) and `make`
- `ar`
- `norminette`

### Compilation

From the root of the repository:

```sh
make          # builds libft.a
make clean    # removes the object files
make fclean   # removes the object files and libft.a
make re       # fclean + all
```

## Resources

### References

- Linux man pages: [man7.org/linux/man-pages](https://man7.org/linux/man-pages/)
- [42 Norm](https://github.com/42School/norminette) and `norminette`
- [GNU Make manual](https://www.gnu.org/software/make/manual/)
- Peer discussions and peer evaluations with other 42 students
- https://www.tutorialspoint.com/c_standard_library/c_function_memset.htm
- https://www.tutorialspoint.com/c_standard_library/c_function_memcpy.htm
- https://www.tutorialspoint.com/c_standard_library/c_function_memmove.htm
- https://www.tutorialspoint.com/c_standard_library/c_function_memchr.htm
- https://www.tutorialspoint.com/c_standard_library/c_function_memcmp.htm
- https://www.w3schools.com/c/ref_string_strchr.php
- https://www.geeksforgeeks.org/c/strchr-in-c/
- https://42-cursus.gitbook.io/guide/0-rank-00/libft/libc-functions/ft_strchr
- https://42-cursus.gitbook.io/guide/0-rank-00/libft/libc-functions/ft_strrchr
- https://www.w3schools.com/c/ref_string_strncmp.php
- https://42-cursus.gitbook.io/guide/0-rank-00/libft/libc-functions/ft_strlcpy
- https://42-cursus.gitbook.io/guide/0-rank-00/libft/libc-functions/ft_strlcat
- https://42-cursus.gitbook.io/guide/0-rank-00/libft/libc-functions/ft_strnstr
- https://42-cursus.gitbook.io/guide/0-rank-00/libft/libc-functions/ft_calloc
- https://42-cursus.gitbook.io/guide/0-rank-00/libft/libc-functions/ft_strdup␍
- https://42-cursus.gitbook.io/guide/0-rank-00/libft/additional-functions/ft_substr␍
- https://42-cursus.gitbook.io/guide/0-rank-00/libft/additional-functions/ft_strtrim␍
- https://42-cursus.gitbook.io/guide/0-rank-00/libft/bonus-functions/ft_lstadd_front?q=␍
- https://42-cursus.gitbook.io/guide/0-rank-00/libft/bonus-functions/ft_lstsize␍
- https://42-cursus.gitbook.io/guide/0-rank-00/libft/bonus-functions/ft_lstlast␍
- https://42-cursus.gitbook.io/guide/0-rank-00/libft/bonus-functions/ft_lstadd_back␍
- https://42-cursus.gitbook.io/guide/0-rank-00/libft/bonus-functions/ft_lstdelone␍
- https://42-cursus.gitbook.io/guide/0-rank-00/libft/bonus-functions/ft_lstclear␍
- https://42-cursus.gitbook.io/guide/0-rank-00/libft/bonus-functions/ft_lstiter␍
- https://42-cursus.gitbook.io/guide/0-rank-00/libft/bonus-functions/ft_lstmap␍
- https://cppreference.com/␍
- https://42-cursus.gitbook.io/guide/0-rank-00/libft/additional-functions/ft_strmapi␍
- https://42-cursus.gitbook.io/guide/0-rank-00/libft/additional-functions/ft_striteri␍
- https://stackoverflow.com/questions/12664377/should-var-or-var-null-be-used␍
- https://cs50.stackexchange.com/questions/14615/memory-overlap-in-c␍
- https://42-cursus.gitbook.io/guide/0-rank-00/libft/additional-functions/ft_split

### Use of AI

- This README was drafted with the help of Claude (Anthropic), based on the project subject, then reviewed and edited by me.
- No AI was used for the implementation of the library functions.
- The main use of AI in this project was purely for educational/learning purposes and guidance in understanding the concepts behind library functions, norm error fixes and to help me structure the project roadmap.
- Prompt used for this project:

```
I'm starting my first 42 project, libft, and I want your help turning the subject into a plan I can actually work through, plus learning resources so I understand what I'm building rather than just copying patterns. The subject PDF and the 42 Norm for writing code is attached; base everything on its actual requirements, including the mandatory part, the bonus part, the Makefile rules, the Norm, and the allowed functions, rather than on your general memory of libft.
Please analyze the PDF and help me with three things:

1. A project plan. Break libft into smaller tasks and propose a logical order to tackle them. I want to work efficiently, so group functions by what they have in common and note which ones depend on others (for example, which functions are easier to write or test once an earlier one exists). Tell me where it makes sense to start, and when to set up the Makefile and a testing approach. Keep the plan proportionate to the size of the project, and point out the parts of the subject that tend to trip people up, such as Norm constraints, memory allocation rules, and the Makefile requirements. If the subject leaves open choices about order, structure, or workflow, lay out the options with their tradeoffs so I can decide.
2. Learning resources. For each group of functions or each key C concept in the project, recommend resources that help me understand how the functions work and how the C language behaves underneath. Give priority to the man pages for the standard functions I'm reimplementing, and cover concepts like pointers, memory management, string handling, linked lists, and compilation and Makefiles. Use well-regarded, free, beginner-friendly material, and say briefly what each resource is useful for. If you can't verify a specific link, name the resource and where to find it instead of guessing at a URL.
3. Guidance, not solutions. I'm doing this project to learn, and 42 expects original work, so do not write the implementations of the libft functions for me. Explain concepts, behaviors, and edge cases, and help me reason about how to approach each function.

Since I'm a beginner, use clear, plain language, and where a C concept is likely new to me, give a deep explanation before pointing me to deeper resources.
```
