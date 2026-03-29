*This project has been created as part of the 42 curriculum by mleitao.*

# Description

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

This function supports several format specifiers, described below. \
These are optional, can be used in any combination, and are implemented as: \
<code>%[flags][width][.precision]specifier</code>

The table below lists supported format specifiers:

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


# Resources
- https://www.lix.polytechnique.fr/~liberti/public/computing/prog/c/C/FUNCTIONS/format.html
- https://www.academia.edu/10297206/Secrets_of_printf_
- https://zhxnlai.github.io/printf/#/