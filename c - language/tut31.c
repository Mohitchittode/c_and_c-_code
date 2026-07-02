#include <stdio.h>

void mohit(int* address , int* add )
{

    *address = 4545;
    *add = 1452; 
}

int main(int argc, char const *argv[])
{
    int a = 15, b = 54;
    printf(" the value of a ius %d \n ", a);
    printf(" the value of b  ius %d \n ", b);
    mohit(&a , &b );
    
    printf(" the value of a ius %d \n ", a);
    printf(" the value of b  ius %d \n ", b);

    return 0;
}
