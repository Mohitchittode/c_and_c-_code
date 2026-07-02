#include <stdio.h>



void printstar(int n)
{
    for (int i = 0; i < n; i++)
    {

        printf("%c", '*');
    }
}
int main()
{ int a;
printf("the no star to  print : \n");
scanf("%d", &a);
  

    printstar(a);

    return 0;
}
//  without argument and without return value


 