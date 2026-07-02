#include <stdio.h>
#include <stdlib.h>
int main(int argc, char const *argv[])
{
    printf("file name id %s \n", __FILE__);

    printf("todayd date  is  %s \n", __DATE__);
    printf(" line no is %d \n", __LINE__);
    printf(" ANSI %d \n", __STDC__);

    return 0;
}
