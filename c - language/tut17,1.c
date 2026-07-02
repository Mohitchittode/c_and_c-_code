#include <Stdio.h>

int main()

{
    int num;
    for (int i = 0; i < 8; i++)
    {

        printf("%d", i);

        for (int j = 0; j < 20; j++)
        {
            printf("enter the number , enter 0 to exist\n");
            scanf("%d", &num);
            if (num == 0)
            {
                goto end;
            }
        }
    }
end:
    return 0;
}

// avoid this code
// not add goto end then program go in infinite loop
