#include<stdio.h>

int factorial(int number)
{ 
    if (number==0 || number==0)
    {
       return 1;
    } else{
        return (number * factorial(number-1));
    
    }
    
}

int main(int argc, char const *argv[])
{ int num;
    printf("enter the number ");
    scanf("%d " , &num);
    printf(" the factorial of %d is %d " , num ,factorial(num));
    return 0;
}
