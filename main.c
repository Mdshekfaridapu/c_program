// # C is a general-purpose programming language with features economy of expression, modeern
// # flow control and data structures, and a rich set of operators. C is not a very high level 
// # language ror a big one, end is not secialized to specialized to any particular area of application.




#include <stdio.h>

// int main(){
//     printf("HEllo World !.\n");


//     return 0

// }

int main(){
    int number;

    printf("Enter a Number: ");
    scanf("%d", &number);

    if(number % 2 ==0){
        printf("%d is Even\n");
    }else{
        printf("%d is Odd\n");
    }

    return 0;

    }
