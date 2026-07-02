#include<stdio.h>

/*function defination to swap the value */
void swap(int* a , int* b , int* sum, int* sub )
{int temp;

temp= *a;
* a = *b ;
*b = temp;
*sum = *a + * b;
*sub = *a - *b;
}
int sum , sub;
int main(int argc, char const *argv[])
{
    int a=5 ,b=12 ;
    int sum , sub;

    printf("  a is %d \n  and  b is %d \n " , a , b );
    swap(&a , &b ,&sum, &sub );
    printf("  ater swap a is  %d \n  and and b is  %d \n " , a , b );
    printf(" the sum is %d \n  " , sum);
    printf(" the sub is %d \n  " , sub);

    return 0;
}
