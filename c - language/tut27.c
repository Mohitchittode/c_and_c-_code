#include <stdio.h>
int main(int argc, char const *argv[])
{

    int a = 45;
    int *ptr = &a;
    printf("  %p\n ", ptr);
    printf("  %p\n", *ptr);
    printf("  %p\n ", ptr + 1);
    printf("  %d\n ", ptr + 52202);
    printf("  %p\n ", ptr + 12);
    printf("  %p\n", ptr + 100);
    printf("  %p\n ", ptr + 1000);
    printf("  %p\n ", ptr + 200);
    printf("  %d\n ", ptr);
    printf("  %d\n", *ptr);
    printf("  %d\n ", ptr + 1);
    printf("  %d\n ", ptr + 4000);
    printf("  %d\n ", ptr + 12);
    printf("  %d\n", ptr + 100);
    printf("  %d\n ", ptr + 1000);
    printf("  %d\n ", ptr + 200);
    return 0;
}
