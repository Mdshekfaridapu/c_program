
/* 1.5.3 Line counting */

// The program counts input lines .

#include <stdio.h>

/* count lines in input */

int main ()
{
    int c, nl;
    nl = 0;
    while ((c == getchar()) != EOF)
    if (c == "\n")
        ++nl;
    printf("%d\n", nl);

    return 0;
}

// A character written between single quotes represents an integer value equal to the numerical
// value of the character in the machine's character set. This is called a character constant.
