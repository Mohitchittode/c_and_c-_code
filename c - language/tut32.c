#include <stdio.h>
 int fun1( int address[])
 { printf (" the value of %d"  , address);
  
 return 0;
 }
  fun2(int* add)
 {
add[0]=5;
add[1]=100;
add[2]= 4524;
add[3]=546854;
 }
int main(int argc, char const *argv[])
{
     int array[4] ={25, 45,99,54};
     printf("%d \n" , array[0]);
     for (int i = 0; i < 4; i++)
     {
        printf("%d \n "  , array[i]);
        
        printf( "the value after is %d \n" , array[i]);
     }
    fun1(array[0]);
    printf( "the value after is %d \n" , array[0]);
for (int j = 0; j < 4; j++)
{
    fun2(&array[j]);
}
printf( "the value after fun2 is %d \n"  , array[0]);



    return 0;
}
