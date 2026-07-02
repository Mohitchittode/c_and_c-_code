/* dynamic memory allocation 
 calloc 
malloc 
 realloc 
 free */

#include <stdio.h>
#include <stdlib.h>


int main(int argc, char const *argv[])
{
    //use of malloc 
    int *mohit ;

    int n;  

    //0000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000
   /* printf ("enter the value of the array you to make : \n");
    scanf ("%d" , &n);
    mohit = (int *)malloc(3*sizeof(int));
    for (int i = 0; i <n; i++)
    {
        printf("enter the value of %d of this array \n ", i );
        scanf ("%d", &mohit[i]);

    }
    
    for (int i = 0; i <n; i++)
    {
        printf("enter the value of %d of this array %d \n ", i , mohit[i] );
        
        
    } */

    //0000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000
     // use of calloc 
printf ("enter the value of the array you to make : \n");
    scanf ("%d" , &n);
    mohit = (int *)calloc(n , sizeof(int));
    for (int i = 0; i <n; i++)
    {
        printf("enter the value of %d of this array \n ", i );
        scanf ("%d", &mohit[i]);

    }
    
    for (int i = 0; i <n; i++)
    {
        printf("enter the value of %d of this array %d \n ", i , mohit[i] );
        
        
    }  
     free (mohit);

    //0000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000
 
 // using realloc

printf ("enter the value of the array you to make : \n");
    scanf ("%d" , &n);
    mohit = (int *)calloc(n , sizeof(int));
    for (int i = 0; i <n; i++)
    {
        printf("enter the value of %d of this array \n ", i );
        scanf ("%d", &mohit[i]);

    }
    
    for (int i = 0; i <n; i++)
    {
        printf("enter the value of %d of this array %d \n ", i , mohit[i] );
        
        
    } 


 printf ("enter the value of the array you to make : \n");
    scanf ("%d" , &n);
    mohit = (int *)realloc( mohit ,  n*sizeof(int));
    for (int i = 0; i <n; i++)
    {
        printf("enter the value of %d of this array \n ", i );
        scanf ("%d", &mohit[i]);

    }
    
    for (int i = 0; i <n; i++)
    {
        printf("enter the value of %d of this array %d \n ", i , mohit[i] );
        
        
    }

    //0000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000


    return 0;
}
