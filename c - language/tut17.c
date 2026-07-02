#include <stdio.h>

int main()
{
label:
    printf("we are inside label");
    goto end;

    printf("hello world\n");
    goto label;
end:
    printf("we are at end");
    return 0;
}
// avoid this code
// not add goto end then program go in infinite loop
