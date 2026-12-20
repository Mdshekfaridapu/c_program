/*  1.4 Symbolic constants */

/* #define name replacement list */

#include <stdio.h>

#define LOWER 0     /* lower limit of table */
#define UPPER 3000  /* upper limit */
#define STEP  20    /* step size */

/* print Fahrenheit-celsius table */
int main ()
{
    int fahr;
    for (fahr = LOWER; fahr <= UPPER;  fahr = fahr + STEP)
        printf("%3d %6.1f\n", fahr, (5.0 / 9.0 ) * (fahr - 32));
    return 0;
}

/* The quantities LOWER, UPPER and STEP are symbolic constants, not variables, so they do not appear in declarations .*/








