#include <bitset> // this is to print numbers in binary
#include <iostream>
#include <iomanip>

using namespace std;

/*
 *                 fmtflags name      =       ; If the flag set what happens
______________________________________ ________ __________________________________
    static const fmtflags boolalpha   = 0x0001; Print true/false instead of 1/0 for a bool type.
    static const fmtflags dec         = 0x0002; Default. Print numerical value in decimal.
    static const fmtflags fixed       = 0x0004; Default. Print floating point value shown in fixed point notation. precision field determining the number of digits after the decimal point.
    static const fmtflags hex         = 0x0008; Print numerical value in hexadecimal.
    static const fmtflags internal    = 0x0010; Padding is inserted between the sign and the number. e.g. -       101
    static const fmtflags left        = 0x0020; Output is left-justified, padding with the fill character on the right.
    static const fmtflags oct         = 0x0040; Print numerical value in Octal.
    static const fmtflags right       = 0x0080; Output is right-justified (the default), padding with the fill character on the left.
    static const fmtflags scientific  = 0x0100; floating-point values are displayed in scientific (exponential) notation (e.g., 1.23e+02), with the precision field determining the number of digits after the decimal point.
    static const fmtflags showbase    = 0x0200; A prefix indicating the numeric base (0, 0x, or 0X) is generated for integer output.
    static const fmtflags showpoint   = 0x0400; A decimal point is always generated for floating-point output, even if there are no fractional digits.
    static const fmtflags showpos     = 0x0800; A + sign is displayed before positive numeric values.
    static const fmtflags skipws      = 0x1000; Leading whitespace characters (spaces, tabs, newlines) are discarded during input operations (this is the default for input).
    static const fmtflags unitbuf     = 0x2000; The output buffer is flushed after every insertion.
    static const fmtflags uppercase   = 0x4000; : The e in scientific notation and x in hexadecimal notation are displayed as their uppercase equivalents (E and X)
    static const fmtflags adjustfield = left | right | internal;
    static const fmtflags basefield   = dec | oct | hex;
    static const fmtflags floatfield  = scientific | fixed;
 **/

void showflags();

/**
 * Different ways to set format flag
 * using 1. For independent flags ios::setf(fmtflags)
 *              Can set multiple flags at the same using bitwise or operation
 *          for dependent flags
 *              first unsetf() the current dependent flags then setf() the desired flag
 *              ios::setf(fmtflags_to_set,group_name)
 * using 2. Manipulators
 *________________________________________________________
 *
 * using 3
*/

/**
 Manipulators
 **1. Common Input/Output (I/O) Manipulators (<iostream>)
 *________________________________________________________
 * endl: Inserts a newline character ('\n') and flushes the output buffer.
 * flush: Flushes the output buffer immediately (ensures everything is displayed).
 * ws: Skips leading whitespace on input.
 ** 2. Number Base Manipulators (<iostream>)
 *________________________________________________________
 * dec: Sets the number base to decimal (base 10).
 * hex: Sets the number base to hexadecimal (base 16).
 * oct: Sets the number base to octal (base 8).
 * showbase: Prefixes numerical output with 0x for hex and 0 for octal.
 * noshowbase: Removes the base prefix (default).
 *
 *3. Floating-Point and Precision Manipulators (<iomanip>, <iostream>)
 *________________________________________________________
 * setprecision(n): Sets the number of digits to display for floating-point numbers.
 * fixed: Displays floating-point numbers in fixed-point notation (e.g., 12.345).
 * scientific: Displays numbers in scientific notation (e.g., 1.23e+01).
 * showpoint: Forces the decimal point to be shown, even if the number is an integer.
 *
 *4. Field Width and Alignment Manipulators (<iomanip>, <iostream>)
 *________________________________________________________
 * setw(n): Sets the minimum width of the next field to n characters.
 * setfill(c): Fills the unused space in a field with character c.
 * left: Aligns output to the left within the specified width.
 * right: Aligns output to the right (default).
 * internal: Adjusts the sign or base prefix to the left, and the value to the right.
 *
 *5. Other Format Flag Manipulators (<iostream>, <iomanip>)
 *________________________________________________________
 * boolalpha: Displays boolean values as true or false instead of 1 or 0.
 * noboolalpha: Displays booleans as 1 or 0 (default).
 * showpos: Forces a plus sign (+) to be shown for positive numbers.
 * noshowpos: Hides the plus sign for positive numbers (default).
 * uppercase: Forces uppercase for letters in hex and scientific notation.
 * nouppercase: Uses lowercase for letters.
 * setiosflags(mask): Sets specific format flags (similar to setf).
 * resetiosflags(mask): Clears specific format flags (similar to unsetf).
 */
int main()
{
    // show default condition of format flags
    showflags();

    cout.setf(ios::oct | ios::showbase | ios::fixed);

    showflags();



    return 0;
}


// This function displays the status of the format flags.
void showflags()
{
    ios::fmtflags f;

    f = cout.flags();  // get flag settings
    cout<<bitset<16>(f)<<"   fmtflag value\n";



    cout<<bitset<16>(ios::boolalpha)<<"   ";
    if(f & ios::boolalpha)
        cout << "boolalpha on\n";
    else
        cout << "boolalpha off\n";


    cout<<bitset<16>(ios::dec)<<"   ";
    if(f & ios::dec)
        cout << "dec on\n";
    else
        cout << "dec off\n";

    cout<<bitset<16>(ios::fixed)<<"   ";
    if(f & ios::fixed)
        cout << "fixed on\n";
    else
        cout << "fixed off\n";

    cout<<bitset<16>(ios::hex)<<"   ";
    if(f & ios::hex)
        cout << "hex on\n";
    else
        cout << "hex off\n";


    cout<<bitset<16>(ios::internal)<<"   ";
    if(f & ios::internal)
        cout << "internal on\n";
    else
        cout << "internal off\n";

    cout<<bitset<16>(ios::left)<<"   ";
    if(f & ios::left)
        cout << "left on\n";
    else
        cout << "left off\n";

    cout<<bitset<16>(ios::oct)<<"   ";
    if(f & ios::oct)
        cout << "oct on\n";
    else
        cout << "oct off\n";


    cout<<bitset<16>(ios::right)<<"   ";
    if(f & ios::right)
        cout << "right on\n";
    else
        cout << "right off\n";

    cout<<bitset<16>(ios::scientific)<<"   ";
    if(f & ios::scientific)
        cout << "scientific on\n";
    else
        cout << "scientific off\n";

    cout<<bitset<16>(ios::showbase)<<"   ";
    if(f & ios::showbase)
        cout << "showbase on\n";
    else
        cout << "showbase off\n";


    cout<<bitset<16>(ios::showpoint)<<"   ";
    if(f & ios::showpoint)
        cout << "showpiont on\n";
    else
        cout << "showpoint off\n";


    cout<<bitset<16>(ios::showpos)<<"   ";
    if(f & ios::showpos)
        cout << "showpos on\n";
    else
        cout << "showpos off\n";

    cout<<bitset<16>(ios::skipws)<<"   ";
    if(f & ios::skipws)
        cout << "skipws on\n";
    else
        cout << "skipws off\n";


    cout<<bitset<16>(ios::unitbuf)<<"   ";
    if(f & ios::unitbuf)
        cout << "unitbuf on\n";
    else
        cout << "unitbuf off\n";

    cout<<bitset<16>(ios::uppercase)<<"   ";
    if(f & ios::uppercase)
        cout << "uppercase on\n";
    else
        cout << "uppercase off\n";


    cout << "\n";
}
