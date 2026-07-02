#include <iostream>
using namespace std;

//forward declaration 
class complex; //----> class ke function ko surity chaiye ki aage class moojud he program me isleye uppar hi bata diya he 
class calulator
{
public:
int add( int a , int b){
return a + b;

}
 int calculator::sumrealcomplex(complex , complex )
 int sumrealcomplex(complex , complex );
  int sumcompcomplex(complex , complex );


};

class complex {
int a , b;
//individually declaring function as a friends 
friend int calculator :: sumrealcomplex(complex , complex);
friend int calculator :: sumcompcomplex(complex , complex);

//altier declaring the entire calulator class as friend 
// friend class calculator ;

public:
void setnumber(int n1 , int n2 ){

    a = n1;
    b = n2;

}
void printnumber()
{
    cout<<"your numder is "<<a<< "+"<<b<<"i"<<endl;

}

};
int calculator :: sumrealcompcomplex(complex o1 , complex o2)
{
    return ( o1.a + o2.a);

}
int calculator :: sumrcompcompcomplex(complex o1 , complex o2)
{
    return ( o1.b + o2.b);
    
}

int main()
{
    complex o1 , o2 ;
    o1.setnumber(1 ,4);
    o2.setnumber(5 ,7);
    calcultor calc; 
    int res = calc.sunrealcomplex(o1 ,o2);
    cout<<"the sum of real part of o1 and o2 is " <<res << endl;

    int resc = calc.suncompcomplex(o1 ,o2);
    cout<<"the sum of complex  part of o1 and o2 is " <<resc << endl;

    return 0;
}


