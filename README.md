*This project has been created as part of the 42 curriculum by mleitao.*

<h1 id="description">Description</h1>

A custom implementation of the C standard library `printf` function, supporting formatted output with flags, width, precision, and multiple specifiers.

Built as a static library (```libftprintf.a```) for easy integration into various C projects.

<h3 id="prototype">Prototype</h3>

This implementation aims to replicate the behavior of the standard `printf` function.

```c
int	ft_printf(const char *fmt, ...);
```

<h1 id="instructions">Instructions</h1>

<h3 id="requirements">Requirements</h3>

- A C compiler, ideally `clang`.
- `make`.

<h3 id="makefile">Makefile</h3>

Command | Description
--|--
`make`, `make all`, `make libftprintf.a`, `make bonus` | Build the `libftprintf.a` static library
`make clean` |  Remove the `build/` directory
`make fclean` | Remove the `build/` directory and the library
`make re` | Rebuild the library (equivalent to `make fclean` followed by `make`)

<h3 id="usage">Usage</h3>
   
1. Clone the repository:
   ```bash
   git clone ssh://git@codeberg.org/6times7/ft_printf.git
   ```

2. Build the library:
   ```bash
   make -C ft_printf
   ```

3. Include the header in your source file:
   ```c
   #include <ft_printf.h>
   ```

4. Compile your program with the library:
   ```bash
   cc main.c -Ipath/to/header -Lpath/to/library -lftprintf
   ```

<h3 id="example-usage">Example Usage</h3>

Example program `main.c`:

```c
#include <ft_printf.h>

int	main(void)
{
    ft_printf("hello %s\n", "world!");
  	return (0);
}
```

Compile it with the library and header:

```bash
cc main.c -Ipath/to/header -Lpath/to/library -lftprintf -o yippie
```

Run it:

```bash
./yippie
```

Expected output:

```
hello world!
```

<h1 id="format_specification">Format Specification</h1>

The format specification is as follows:

<table>
  <tr>
    <td align="center"><b>%</b></td>
    <td align="center"><b>Flags</b></td>
    <td align="center"><b>Field width</b></td>
    <td align="center"><b>Precision</b></td>
    <td align="center"><b>Specifier</b></td>
  </tr>
  <tr>
    <td align="center"><b>Required</b></td>
    <td align="center">Optional</td>
    <td align="center">Optional</td>
    <td align="center">Optional</td>
    <td align="center"><b>Required</b></td>
  </tr>
</table>

The precision field is introduced by a `.`.

The general format of a conversion specification is:

```
%[flags][width][.precision]specifier
```

This function supports several format specifiers, described below.

<table>
    <tr>
        <th colspan=2><h3>Flags</h3></th>
    </tr>
    <tr>
        <td align="center">-</td>
        <td>Left justifies the converted value within the field, appending it with blanks (spaces). By default, it is right justified.</td>
    </tr>
    <tr>
        <td align="center">+</td>
        <td>Prepends the converted value with a plus or minus sign (+ or -), even for positive numbers. By default, only negative numbers are prepended with a sign.</td>
    </tr>
    <tr>
        <td align="center">(space)</td>
        <td>Prepends the converted value with a space if it is a positive number. Ignored if the flag '+' is set.</td>
    </tr>
    <tr>
        <td align="center">#</td>
        <td>Prepends the converted value for specifiers <b>x</b> and <b>X</b> with 0x or 0X, respectively, if the value is different than zero.</td>
    </tr>
    <tr>
        <td align="center">0</td>
        <td>Prepends the converted value for specifiers <b>d</b>, <b>i</b>, <b>u</b>, <b>x</b> and <b>X</b> with zeros instead of spaces. Ignored if the flag '-' is set or if precision is defined.</td>
    </tr>
    <tr>
    	<th colspan=2><h3>Field width</h3></th>
    </tr>
    <tr>
        <td align="center">number</td>
        <td>Minimum number of characters to be printed. If the converted value is shorter than the specified width, it is prepended with spaces (or appended if the '-' flag is set). The value is not truncated.</td>
    </tr>
    <tr>
        <td align="center">*</td>
        <td>The width is not specified in the format string, but as an additional integer value argument preceding the argument that has to be formatted.</td>
    </tr>
    <tr>
    	<th colspan=2><h3>Precision</h3></th>
    </tr>
    <tr>
        <td align="center">.number</td>
        <td>For integer specifiers (<b>d</b>, <b>i</b>, <b>u</b>, <b>x</b>, <b>X</b>), precision specifies the minimum number of digits to be written. If the value is shorter, the result is padded with leading zeros. The value is not truncated. A precision of 0 means that no character is written for the value 0.</br>
        For <b>s</b>, precision specifies the maximum number of characters to be printed.</br>
        If the period is specified without a value, 0 is assumed.</td>
    </tr>
    <tr>
        <td align="center">.*</td>
        <td>The precision is not specified in the format string, but as an additional integer value argument preceding the argument that has to be formatted.</td>
    </tr>
    <tr>
        <th colspan=2><h3>Specifiers</h3></th>
    </tr>
    <tr>
        <td align="center">%</td>
        <td>Writes the character %.</td>
    </tr>
    <tr>
        <td align="center">c</td>
        <td>Writes a single character.</td>
    </tr>
    <tr>
        <td align="center">s</td>
        <td>Writes a character string.</td>
    </tr>
    <tr>
        <td align="center">p</td>
        <td>Writes an implementation-defined character sequence representing a pointer address.</td>
    </tr>
    <tr>
        <td align="center">d or i</td>
        <td>Writes a signed integer in decimal representation.</td>
    </tr>
    <tr>
        <td align="center">u</td>
        <td>Writes an unsigned integer in decimal representation.</td>
    </tr>
    <tr>
        <td align="center">x or X</td>
        <td>Writes an unsigned integer in hexadecimal representation.</td>
    </tr>
</table>

<h1 id="design_implementation">Design and Implementation</h1>

<h3 id="overview">Overview</h3>

This implementation of `ft_printf` parses the format string sequentially and each conversion specification independently.

<h3 id="project_structure">Project Structure</h3>

This project is organized into modular components to separate [parsing](./src/parser/), [printing](./src/printers/) and [utility](./src/utils/) logic. \
Each part of this implementation is isolated in its own directory to improve readability, maintainability, and scalability.

The following tree outlines the overall structure:

```bash
.
├── compile_flags.txt
├── include
│   ├── core_bonus.h
│   ├── dispatcher_bonus.h
│   ├── ft_printf.h
│   ├── parser_bonus.h
│   ├── printers_bonus.h
│   └── utils.h
├── Makefile
├── README.md
└── src
    ├── dispatcher
    │   └── dispatch_bonus.c
    ├── ft_printf.c
    ├── parser
    │   ├── parse_format_bonus.c
    │   └── parse_utils_bonus.c
    ├── printers
    │   ├── format_number_bonus.c
    │   ├── format_padding_bonus.c
    │   ├── print_c_bonus.c
    │   ├── print_diu_bonus.c
    │   ├── print_hex_bonus.c
    │   ├── print_number_bonus.c
    │   ├── print_percent_bonus.c
    │   └── print_s_bonus.c
    └── utils
        ├── char.c
        ├── io.c
        ├── memory.c
        ├── numbers.c
        └── string.c
```

<h3 id="parsing_strategy">Parsing Strategy</h3>

The format string is processed until the first occurrence of the character `%`. If it is encountered, all subsequent characters up to the specifier are parsed to extract:

- Flags
- Field width
- Precision
- Specifier

Parsing stops once a valid specifier is found, and the collected information is stored in a structure for later use in formatting the output. \
If no valid specifier is found, the behavior is considered undefined according to the [C89 standard, Appendix A.6.2](https://port70.net/~nsz/c/c89/c89-draft.html#A.6.2). This implementation adopts a permissive approach to such cases: invalid sequences are printed as-is and parsing continues.

<h3 id="data_structures">Data Structures</h3>

A [structure](./include/core_bonus.h) is used to represent a parsed conversion specification. \
It contains fields for each flag, as well as width, precision, and the specifier.

```c
typedef struct s_format
{
	int		minus;
	int		zero;
	int		hash;
	int		plus;
	int		space;
	long	width;
	long	precision;
	char	spec;
}			t_format;
```

Additionally, another [structure](./include/core_bonus.h) is used to maintain state across the formatting process. \
It stores the current position in the format string, the number of characters written, the list of arguments, and an instance of the conversion specification structure.

```c
typedef struct s_data
{
	int			chars_written;
	const char	*fmt;
	va_list		args;
	t_format	format;
}	t_data;
```

For numeric conversions, a dedicated [structure](./include/printers_bonus.h) stores all information required for formatting. \
This includes the string representation of the number, its length, sign information, padding information, and, for the `x`, `X` and `p` specifiers, the associated prefix and its length.

```c
typedef struct s_num
{
	char	*num;
	int		len;
	int		is_negative;
	char	sign;
	int		zeros;
	int		spaces;
	char	*prefix;
	int		prefix_len;
}			t_numdata;
```

<h3 id="execution_flow">Execution Flow</h3>

```mermaid
    flowchart LR;
    start@{ shape: stadium, label: "Start" }
    
    start --> scan[Scan string]

    scan --> found{Found '%'?}
    
    found --> |Yes| writeuntil[Write string up until '%']
    found --> |No| writeentire[Write remaining of string]

    writeuntil --> |OK| parse[Parse]
    writeuntil --> |ERROR| FAILEND
    
    writeentire --> |OK| SUCCEND
    writeentire --> |ERROR| FAILEND
    
    parse --> |OK| dispatch[Dispatch]
    parse --> |ERROR| writepercent[Write '%']

    writepercent --> |OK| scan
    writepercent --> |ERROR| FAILEND

    dispatch --> |OK| print[Print format]
    dispatch --> |ERROR| FAILEND

    print --> |OK| scan
    print --> |ERROR| FAILEND

    SUCCEND@{ shape: stadium, label: "Successful exit" }
    FAILEND@{ shape: stadium, label: "Failure exit" }
```

<h1 id="resources">Resources</h1>

<h3 id="references">References</h3>

- ```man 3 printf```
- Peer discussions
- [printf format identifiers.](https://www.lix.polytechnique.fr/~liberti/public/computing/prog/c/C/FUNCTIONS/format.html)
- [Secrets of “printf”](https://www.academia.edu/10297206/Secrets_of_printf_)
- [Printf Format String Visualizer](https://zhxnlai.github.io/printf/#/)
- [C89 standard](https://port70.net/~nsz/c/c89/c89-draft.html#4.9.6.1)

<h3 id="llm_usage">LLM Usage</h3>

LLMs were used for:
- Project structure
- Design decisions
- Parts of this README

<h3 id="tests">Tests</h3>

This project was tested against [printfTester](https://github.com/Tripouille/printfTester). Kudos to [@Tripouille](https://github.com/Tripouille) for providing this test suite.
