#include <stdio.h>

int takenumber() // decleration
{
    int i;
    printf("enter a number");
    scanf("%d", &i);
    return i;
}
// defination

int main()
{
    int c;
    c = takenumber();
    printf("number %d", c);  // call
    return 0;
}
// without argument and with return value