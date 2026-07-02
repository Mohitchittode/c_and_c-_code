#include<stdio.h>

int main(int argc, char const *argv[])
{
    int marks[7][10] = {{45,45,25,99,524,645, 45
    } , { 14,245,45,75,58,54,14,54,78,45,}, };
   
   for ( int i = 0; i < 7; i++)
   { 
    for (int j = 0; j < 10; j++)
    {
       
        printf("%d " , marks[i][j]);
         
        
    }
    printf ("\n");
   }
   
    return 0;
}
