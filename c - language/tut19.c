#include <stdio.h>

int sum(int a, int b)  // decleration
{
    return a + b ;   // defination
}
int main()
{
    int a, b, c;
    a = 20;
    b = 20;

    c = sum(a, b);   // call
    printf(" the sum is %d\n " , c);

    return 0;
}
// with argument and with return value