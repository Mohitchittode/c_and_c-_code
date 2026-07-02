#include<stdio.h>

int main(int argc, char const *argv[])
{
    printf("lets learn about pointer \n");
    int a = 15 ;
    int *ptr= &a ;
    printf("the addressof pointer to a is %p \n "  , &a );
    printf (" the value of a is %d \n " , *ptr );
    printf(" the adress of a is %p \n " , ptr );
    printf (" the value of a is %d  \n " , a);
printf (" the address of ptr is %p \n "  , &ptr);
    return 0;
}
