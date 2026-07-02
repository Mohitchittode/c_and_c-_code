#include<stdio.h>

int fun( int a )
{

printf ("the value of a is : %d \n" , a );
    printf ("the  address of a is : %d \n" , &a );
//00000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000

static int b;
 printf (" >>>>>>>>>>the value static a is : %d \n " ,  b );
 b++;
 static int mohit = 1200 ;
 printf(" The valuee of mohit is %d  \n " , mohit );
 mohit*10;
 
}

int main(int argc, char const *argv[])
{
    int a =1235;
    
    
    printf ("the value of a is : %d \n" , a );
    printf ("the  address of a is : %d \n" , &a );
     int c = fun(a);
c = fun(a);
c = fun(a);
c = fun(a);
c = fun(a);
    return 0;
}


/* static variable ko hamesha const value chaheye nahi ki fxn */