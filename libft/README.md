*This project has been created as part of the 42 curriculum by mleitao.*

<h1 id="description">Description</h1>

**Libft** is a custom C library that consists of reimplementations of standard C library functions along with additional utility functions for string, memory, data and file manipulation, as well as linked list operations.

The library is compiled into a static library archive (`libft.a`) and can be easily used in various C projects.

<h1 id="instructions">Instructions</h1>

<h3 id="requirements">Requirements</h3>

- A C compiler, ideally `clang`.
- `make`.

<h3 id="makefile">Makefile</h3>

Command | Description
--|--
`make`, `make all`, `make libft.a` | compile libft into a static library `libft.a`
`make clean` |  removes object files (`*.o`) files from working directory
`make fclean` | same as `make clean` and additionally removes the library (`libft.a`)
`make re` | same as running `make fclean` and `make`

<h3 id="usage">Usage</h3>
   
1. Clone the repository:
   ```bash
   git clone ssh://git@codeberg.org/6times7/libft.git
   ```

2. Go into the project directory:
   ```bash
   cd libft
   ```

3. Compile the library:
   ```bash
   make
   ```

   This will generate the static library:
   ```
   libft.a
   ```

4. Include the header in your C file:
   ```c
   #include "libft.h"
   ```

5. Compile your program with the library:
   ```bash
   cc main.c -Ipath/to/header -Lpath/to/library -lft
   ```

   Or explicitly:

   ```bash
   cc main.c libft.a
   ```

<h3 id="example-usage">Example usage</h3>

Suppose you have a simple program `main.c`:

```c
#include "libft.h"

int	main(void)
{
	char	*s;

	s = ft_strdup("bleeeegh");
	if (!s)
		return (1);
	ft_putendl_fd(s, 1);
	free(s);
	return (0);
}
```

Compile it with the library and header:

```bash
cc main.c -Ipath/to/header -Lpath/to/library -lft -o yippie
```

Run it:

```bash
./yippie
```

Expected output:

```
bleeeegh
```

<h1 id="functions">Library Functions</h1>

<details open>
  <summary><h3 id="part1">Part I – Libc functions</h3></summary>
  
  <br/>
  
  Name | Prototype | Description
  --|--|--
  [ft_isalpha](./ft_isalpha.c) | `int  ft_isalpha(int c);` | checks if `c` is an alphabetic character
  [ft_isdigit](./ft_isdigit.c) | `int  ft_isdigit(int c);` | checks if `c` is a digit character
  [ft_isalnum](./ft_isalnum.c) | `int  ft_isalnum(int c);` | checks if `c` is an alphanumeric character
  [ft_isascii](./ft_isascii.c) | `int  ft_isascii(int c);` | checks if `c` is in ascii table
  [ft_isprint](./ft_isprint.c) | `int  ft_isprint(int c);` | checks if `c` is a printable character
  [ft_strlen](./ft_strlen.c) | `size_t  ft_strlen(const char *s);` | gets length of `s`
  [ft_memset](./ft_memset.c) | `void  *ft_memset(void *s, int c, size_t n);` | fills `s` with `n` bytes `c`
  [ft_bzero](./ft_bzero.c) | `void  ft_bzero(void *s, size_t n);` | fills `s` with `n` bytes `'\0'`
  [ft_memcpy](./ft_memcpy.c) | `void  *ft_memcpy(void *dest, const void *src, size_t n);` | copies `n` bytes from non-overlapping memory areas `src` to `dest`
  [ft_memmove](./ft_memmove.c) | `void  *ft_memmove(void *dest, const void *src, size_t n);` | copies `n` bytes from `src` to a temporary buffer and from that buffer to `dest`
  [ft_strlcpy](./ft_strlcpy.c) | `size_t  ft_strlcpy(char *dst, const char *src, size_t size);` | copies `size - 1` characters from `src` into `dst`
  [ft_strlcat](./ft_strlcat.c) | `size_t  ft_strlcat(char *dst, const char *src, size_t size);` | appends `size - strlen(dst) - 1` bytes from `src` to `dst`
  [ft_toupper](./ft_toupper.c) | `int  ft_toupper(int c);` | converts lowercase letter `c` to its uppercase equivalent
  [ft_tolower](./ft_tolower.c) | `int  ft_tolower(int c);` | converts uppercase letter `c` to its lowercase equivalent
  [ft_strchr](./ft_strchr.c) | `char  *ft_strchr(const char *s, int c)` | gets first occurence of `c` in `s`
  [ft_strrchr](./ft_strrchr.c) | `char  *ft_strrchr(const char *s, int c)` | gets last occurence of `c` in `s`
  [ft_strncmp](./ft_strncmp.c) | `int  ft_strncmp(const char *s1, const char *s2, size_t n)` | compares the first `n` bytes of `s1` and `s2`
  [ft_memchr](./ft_memchr.c) | `void  *ft_memchr(const void *s, int c, size_t n)` | scans `n` bytes of `s` for first instance of `c`
  [ft_memcmp](./ft_memcmp.c) | `int  ft_memchr(const void *s1, const void *s2, size_t n)` | compares the first `n` bytes of `s1` and `s2`
  [ft_strnstr](./ft_strnstr.c) | `char  *ft_strnstr(const char *big, const char *little, size_t len)` | locates `little` in `big` where no more than `len` characters are searched
  [ft_atoi](./ft_atoi.c) | `int  ft_atoi(const char *nptr)` | converts `nptr` to int
  [ft_calloc](./ft_calloc.c) | `void  *ft_calloc(size_t nmemb, size_t size);` | allocates `nmemb * size` and initializes it to `0`
  [ft_strdup](./ft_strdup.c) | `char *ft_strdup(const char *s);` | duplicates `s` into heap
</details>

<br/>

<details open>
  <summary><h3 id="part2">Part II – Additional functions</h3></summary>

  <br/>

  Name | Prototype | Description
  --|--|--
  [ft_substr](./ft_substr.c) | `char  *ft_substr(char const *s, unsigned int start, size_t len);` | gets substring from `s` starting at index `start` and has maximum length `len`
  [ft_strjoin](./ft_strjoin.c) | `char  *ft_strjoin(char const *s1, char const *s2);` | concatenates `s1` and `s2` into a new string
  [ft_strtrim](./ft_strtrim.c) | `char  *ft_strtrim(char const *s1, char const *set);` | removes `set` from beginning and end of `s1`
  [ft_split](./ft_split.c) | `char  **ft_split(char const *s, char c);` | gets array of new strings that result from splitting `s` using `c`
  [ft_itoa](./ft_itoa.c) | `char  *ft_itoa(int n);` | converts `n` to string
  [ft_strmapi](./ft_strmapi.c) | `char  *ft_strmapi(char const *s, char (*f)(unsigned int, char));` | gets a new string resulting from the application of `f` in every character of `s`
  [ft_striteri](./ft_striteri.c) | `void  ft_striteri(char *s, void (*f)(unsigned int, char*));` | applies `f` to every character in `s`
  [ft_putchar_fd](./ft_putchar_fd.c) | `void  ft_putchar_fd(char c, int fd);` | outputs `c` to file descriptor `fd`
  [ft_putstr_fd](./ft_putstr_fd.c) | `void  ft_putstr_fd(char *s, int fd);` | outputs `s` to file descriptor `fd`
  [ft_putendl_fd](./ft_putendl_fd.c) | `void  ft_putendl_fd(char *s, int fd);` | outputs `s` followed by `\n` to `fd`
  [ft_putnbr_fd](./ft_putnbr_fd.c) | `void  ft_putnbr_fd(int n, int fd);` | outputs `n` into `fd`
</details>

<br/>

<details open>
  <summary><h3 id="part3">Part III – Linked lists</h3></summary>

  <br/>

  Name | Prototype | Description
  --|--|--
  [ft_lstnew](./ft_lstnew.c) | `t_list  *ft_lstnew(void *content);` | creates new node with content `content` and next `NULL`
  [ft_lstadd_front](./ft_lstadd_front.c) | `void  ft_lstadd_front(t_list **lst, t_list *new);` | adds node `new` at the beginning of `lst`
  [ft_lstsize](./ft_lstsize.c) | `int  ft_lstsize(t_list *lst);` | counts number of nodes in `lst`
  [ft_lstlast](./ft_lstlast.c) | `t_list  *ft_lstlast(t_list *lst);` | gets last node of `lst`
  [ft_lstadd_back](./ft_lstadd_back.c) | `void  ft_lstadd_back(t_list **lst, t_list *new);` | adds node `new` at the end of `lst`
  [ft_lstdelone](./ft_lstdelone.c) | `void  ft_lstdelone(t_list *lst, void (*del)(void*));` | frees the node `lst` and its content, latter with `del`
  [ft_lstclear](./ft_lstclear.c) | `void  ft_lstclear(t_list **lst, void (*del)(void*));` | deletes all the nodes starting at the one pointed to by `lst` and frees their contents
  [ft_lstiter](./ft_lstiter.c) | `void  ft_lstiter(t_list *lst, void (*f)(void *));` | applies `f` iteractively to the list `lst`
  [ft_lstmap](/ft_lstmap.c) | `t_list  *ft_lstmap(t_list *lst, void *(*f)(void *),void (*del)(void *));` | gets new list resulting of the application of `f` to list `lst` iteractively
</details>

<h1 id="resources">Resources</h3>

- `man` pages.
- Various articles.
- Peer discussions.

LLMs were used for:
- General guidance during project development, primarily to make code more idiomatic.
- Learning Markdown and formatting for this documentation.

Kudos to [@Tripouille](https://github.com/Tripouille) for providing [libftTester](https://github.com/Tripouille/libftTester), which was used to test this project.