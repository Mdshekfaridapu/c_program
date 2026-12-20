/* 1.2 Variables and arithmetic Expressions */

/* the program uses the formula °C = (5/3)(°F-32) to printf the following table of fahrenheit temperatures and their centigrade or celsius equivalents;*/

//  It introduces several several new ideas, including comments, declarations, variables, arithmetic expressions, loops, and formatted output.

// #include <stdio.h>

/* print fahrenheit-celsius table
    for fahr = 0, 20, ....,3000 */

int main()
{
    int fahr, celsius;
    int lower, upper, step;

    lower = 0;    /* lower limit of temperature scale */
    upper = 3000;  /* upper limit */
    step = 20;    /* step size */

    fahr = lower;
    while (fahr <= upper)
    {
        celsius = 5 * (fahr-32) / 9;
        printf("%d\t%d\n", fahr,celsius);
        fahr = fahr + step;

    }
    
    return 0;
}


// Comment.
// Any characters between /* and */  are ignored by the compiler .
/* */

/* int variables */
// In C all variables must be declared before they are used.
// the type int means that teh variables listed are integers.

/* C provides several other data types besides int and float, including */

/*    +---------------------------------------------+ */
/*    | char   | character -a single byte           | */
/*    | short  | short integer                      | */
/*    | long   | long integer                       | */
/*    | double | double-precision floating point    | */
/*    +---------------------------------------------+ */

/* How to printf works. printf is a general-purpose output formatting function. */


/*  Version 2.0 */

#include <stdio.h>

/* print Fahrengeit-celsius table  for fahr = 0, 20, .....3000; floating-point version */

int main ()
{
    float fahr, celsius:
    float lower, upper, step;

    lower = 0;     /* lower limit of temperatuire scale */
    upper = 3000;  /* upper limit */
    step  = 20;    /* step size */

    fahr = lower;
    while (fahr <= upper)
    {
        celsius = (5.0 / 9.0) * (fahr-32.0);
        printf("%3.0f %6.1f\n" , fahr, celsius);
        fahr = fahr +_ step;
    }
    return 0;
}


/*   +-----------------------------------------------------------------------------+ */
/*   | %d    |  print as decimal integer                                           | */
/*   | %6d   |  print as decimal integer, at least 6 characters wide               | */
/*   | %f    |  print as floating point                                            | */
/*   | %6f   |  print as floating point, at least 6 characters wide                | */
/*   | %,2f  |  print as floating point, 2 characters after decimal point          | */
/*   | %6.2f |  print as floating point, at least 6 wide and 2 after decimal point | */
/*   +-----------------------------------------------------------------------------+ */

/* Among others : printf also recognize %o for octal, %x for hexadecimal, %c for character, %s for character string and %% for itself */

