

/* 1.5.2 Character counting */

// The next program counts characters; it is similar to the copy program .

# include <stdio.h>
/* count characters in input; 1st version */

int main ()
{
    long nc;
    nc = 0;
    while (getchar() != EOF)
        ++nc;
    printf("%ld\n", nc);

    return 0;
}

/* count character in input ; 2nd version */

int main ()
}
    double nc;
    for (nc = 0; getchar() != EOF; ++nc)
        ;
    printf("%.0f\n", nc);
    return 0;
}