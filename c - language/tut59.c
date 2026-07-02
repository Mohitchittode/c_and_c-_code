#include <stdio.h>
//#include "tut49.c" // -----------------> call other file in the worked file 
#define PI 3.14     // ---------------------> using preproser change the value of PI 
#define SQUARE(r) r*r // -------------------> it is macros  work like a function but it is fast as compare to funciton it is resolve in the time of preprocessing 


int main(int argc, char const *argv[])
{
    float var = PI;
    int r = 4;
    int *ptr = myfunc(r , r);
    return 0;
}

// make tut 54.c file and run this program
