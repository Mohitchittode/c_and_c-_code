#include <stdio.h>

int main(int argc, char const *argv[])
{
  int i = 0 , a ;

  printf("no of print name \n ");
  scanf("%d", &a);

  while (i < a )
  {
    printf("%d\n", i);

    i = i + 1;
  }

  return 0;
}
