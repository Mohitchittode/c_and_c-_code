#include <stdio.h>

int main()
{
   int i, j;
   for (i = 0, j = 0; i < 20, j < 10;)
   {
      printf("%d\n %d", i, j);
      j++;
   }

   return 0;
}
// 1st , 2nd and 3rd expression are optional