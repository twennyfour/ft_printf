*This project has been created as part of the 42 curriculum by mleitao.*

<h1 id="description">Description</h1>

```ft_printf``` is a custom implementation of libc's ```printf``` that formats and outputs data according to specified conversion rules.

The library is compiled into a static library archive (```libftprintf.a```) and can be easily used in various C projects.

<h1 id="instructions">Instructions</h1>

<h3 id="requirements">Requirements</h3>

- A C compiler, ideally `clang`.
- `make`.

<h3 id="makefile">Makefile</h3>

Command | Description
--|--
`make`, `make all`, `make libftprintf.a`, `make bonus` | compile ft_printf into a static library `libftprintf.a`
`make clean` |  removes `obj/` directory
`make fclean` | same as `make clean` and additionally removes the library
`make re` | same as running `make fclean` and `make`

<h3 id="usage">Usage</h3>
   
1. Clone the repository:
   ```bash
   git clone ssh://git@codeberg.org/6times7/ft_printf.git
   ```

2. Go into the project directory:
   ```bash
   cd ft_printf
   ```

3. Compile the library:
   ```bash
   make
   ```

   This will generate the static library:
   ```
   libftprintf.a
   ```

4. Include the header in your C file:
   ```c
   #include <ft_printf.h>
   ```

5. Compile your program with the library:
   ```bash
   cc main.c -Ipath/to/headers -Lpath/to/library -lftprintf
   ```

   Or explicitly:

   ```bash
   cc main.c libftprintf.a
   ```

<h3 id="example-usage">Example usage</h3>

Suppose you have a simple program `main.c`:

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
cc main.c -Ipath/to/headers -Lpath/to/library -lftprintf -o yippie
```

Run it:

```bash
./yippie
```

Expected output:

```
hello world!
```

<table>
  <tr>
    <td align="center">%</td>
    <td align="center">Flags</td>
    <td align="center">Field width</td>
    <td align="center">Precision</td>
    <td align="center">Specifier</td>
  </tr>
  <tr>
    <td align="center">Required</td>
    <td align="center">Optional</td>
    <td align="center">Optional</td>
    <td align="center">Optional</td>
    <td align="center">Required</td>
  </tr>
</table>

These are optional, can be used in any combination, and are implemented as: \
<code>%[flags][width][.precision]specifier</code>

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
        <td align="center">space</td>
        <td>Prepends the converted value with a space, if this value is a positive number or an empty string. Ignored if the flag '+' is set.</td>
    </tr>
    <tr>
        <td align="center">#</td>
        <td>Prepends the converted value of specifiers x and X with 0x or 0X, respectively, if the value is different than zero.</td>
    </tr>
    <tr>
        <td align="center">0</td>
        <td>Prepends the converted value of specifiers d, i, u, x and X with zeros instead of spaces. Ignored if the flag '-' is set or if precision is defined.</td>
    </tr>
    <tr>
    	<th colspan=2><h3>Field width</h3></th>
    </tr>
    <tr>
        <td align="center">number</td>
        <td>Minimum number of characters to be printed. If the converted value is shorter width, the converted value is prepended (or appended, if the flag '-' is set) with blank spaces. The value is not truncated even if the result is larger.</td>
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
        <td>For integer specifiers (d, i, u, x, X) − precision specifies the minimum number of digits to be written. If the value to be written is shorter than this number, the result is padded with leading zeros. The value is not truncated even if the result is longer. A precision of 0 means that no character is written for the value 0. For s − this is the maximum number of characters to be printed. By default all characters are printed until the ending null character is encountered. For c type − it has no effect. When no precision is specified, the default is 1. If the period is specified without an explicit value for precision, 0 is assumed.</td>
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
        <td>% followed by another % character writes % to the screen.</td>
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
        <td>Writes an implementation-defined character sequence defining a pointer address.</td>
    </tr>
    <tr>
        <td align="center">d or i</td>
        <td>Writes a signed integer to decimal representation.</td>
    </tr>
    <tr>
        <td align="center">u</td>
        <td>Writes an unsigned integer to decimal representation.</td>
    </tr>
    <tr>
        <td align="center">x or X</td>
        <td>Writes an unsigned integer to hexadecimal representation.</td>
    </tr>
</table>


<h1 id="resources">Resources</h1>

<h3 id="references">References</h3>

- ```man 3 printf```
- Peer discussions
- [printf format identifiers.](https://www.lix.polytechnique.fr/~liberti/public/computing/prog/c/C/FUNCTIONS/format.html)
- [Secrets of “printf”](https://www.academia.edu/10297206/Secrets_of_printf_)
- [Printf Format String Visualizer](https://zhxnlai.github.io/printf/#/)

<h3 id="llm_usage">LLM usage</h3>

LLMs were used for:
- Project structure design decisions
- Parts of this README

<h3 id="tests">Tests</h3>

This project was tested against [printfTester](https://github.com/Tripouille/printfTester). Kudos to [@Tripouille](https://github.com/Tripouille) for providing this test suite.