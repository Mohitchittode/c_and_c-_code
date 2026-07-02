#include <stdio.h>

int main(int argc, char const *argv[])
{
    int marks[10] ; /*{45, 25, 85, 69, 25, 54, 99, 23, 52, 10}*\ type1
    /* marks[0]= 34;
 marks[1]= 34;
 marks[2]= 35;
  marks[3]= 66;
  marks[4]= 99;
  marks[5]= 55;
 marks[6]= 38;
 marks[7]= 89;
  marks[8]= 79;
  marks[9]= 100;        type 2


    printf("marks of20 is %d \n" , marks[0]);
     printf("marks of 1 is %d \n" , marks[1]);
    printf("marks of 2 is %d \n" , marks[2]);
     printf("marks of 3 is %d \n" , marks[3]);
     printf("marks of 4 is %d \n" , marks[4]);
    printf("marks of 5 is %d \n" , marks[5]);
     printf("marks of 6 is %d \n" , marks[6]);
     printf("marks of 7 is %d \n" , marks[7]);
    printf("marks of 8 is %d \n" , marks[8]);
     printf("marks of 9 is %d \n" , marks[9]); */
    
    // type 3
    for (int i = 0; i < 10; i++)
    {
        printf("enter the value of %d element of the array is %d\n ", i, marks[i]);
        scanf(" %d", &marks[i]);
    }

    for (int i = 0; i < 10; i++)
    {
        printf(" the value of %d elemment of the array is %d \n ", i, marks[i]);
    }

    return 0;
}
