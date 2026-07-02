#include <iostream>
using namespace std;
/*
float funcavg(int a , int b){
    float = avg;
    return avg;
}
float funcavg2(int a , float  b){
    float = avg;
    return avg;
}
insted of this we can make function template in c++



*/

float funcavg1(int a, int b)
{
    float avg;
    avg = (a + b) / 2.0;
    return avg;
}
float funcavg2(int a, float b)
{
    float avg2;
    avg2 = (a + b) / 2.0;
    return avg2;
}
// insted of this we can make function template in c++

template<class t1, class t2> 
float funcavg(t1 a, t2 b)
{
    float avg = (a + b)/2.0;
    return avg;
}

// swap function 
template<class T>
void swapp( T &a , T &b){

    T temp = a;
    a = b;
    b = temp;
}



int main(int argc, char const *argv[])
{
    // make to functin
    float a, b  ;
    a = funcavg1(5 , 5);
    printf("the avg of these no is %0.3f \n ", a);

    b = funcavg2(5, 12.5645);
    printf("the avg of these no is %0.3f\n ", b);



    // using template
    float c;
    c = funcavg(5 , 5);
    printf("the avg of these with the help of template  no is %0.3f \n ", c);

cout<<endl;
cout<<endl;
cout<<endl;
printf(" we will swap the value ");
int x = 15 ,y = 25;
swapp(x ,y);
cout << x << endl <<y;

    return 0;
}
