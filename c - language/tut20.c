#include<stdio.h>
 
 int main(int argc, char const *argv[])
 {  int i  , a ; 
   printf("the table of " );
  scanf (" %d " , &a ) ;
  printf("the table is %d " ,a );

    for ( i = 1; i < 11; i++ )
    {
    printf(" %d X %d =   %d \n" ,a ,  i, a*i );  // first %d for 6 second %d for i and third %d for 6*i
    }
   
   /* printf(" 6 x 1  =  %d\n " , 6*1);
    printf(" 6 x 2  =  %d\n " , 6*2);
    printf(" 6 x 3  =  %d\n " , 6*3);
    printf(" 6 x 4  =  %d\n " , 6*4);
    printf(" 6 x 5  =  %d\n " , 6*5);
    printf(" 6 x 6  =  %d\n " , 6*6); 
    printf(" 6 x 7  =  %d\n" , 6*7);
    printf(" 6 x 8  =  %d\n " , 6*8); 
    printf(" 6 x 9  =  %d\n " , 6*9);
    printf(" 6 x 10  =  %d\n " , 6*10);*/

    return 0;
}
