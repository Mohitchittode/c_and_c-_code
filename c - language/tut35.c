#include<stdio.h>

#include <string.h>

int main(int argc, char const *argv[])
{
    char m1[] = " mohit chittode";
    char m2[]  =" govil chittode";
    char m3[145];

/*printf("name of the freind  1 :\n");
gets(m1);
printf("name of the freind 2  :\n");
gets(m1);
puts(m1);
puts(m2);*/

    

    //****************************************************************************************************************************************
    printf("the use of strcat()\n");
    puts(strcat(m1 , m2 ));
     //****************************************************************************************************************************************
    printf("the use of strcat()\n");
    puts(strcat(m1 , m2 ));
    //**************************************************************************
     printf("the use of strlen()\n");
     printf("the lenth of m1  is %d \n", strlen(m1));
     printf("the lenth of m2  is %d \n", strlen(m2));
    //**************************************************************************************************************************************
     printf("the use of strrev()\n");
     puts(strrev(m1));
     puts(strrev(m2));

     //***************************************************************************************************************************************
     printf("the use of strcpy()\n");
     
     strcpy(m3 , strcat(m1 , m2 ));
     puts(m3);

    
    return 0;
}
