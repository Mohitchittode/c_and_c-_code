#include <iostream>
// class ke data public aur privete bhi kar sakte he
// par strut me sab public hi rahta he

using namespace std;
class mohit
{
private:
    int a , b ,c ;

public:
    int d, e ;
     
    void setdata(int a1, int b1, int c1);

        void getdata()
    {
        cout << "the value of a is " << a << endl;
        cout << "the value of b is " << b << endl;
        cout << "the value of c is " << c << endl;
        cout << "the value of d is " << d << endl;
        cout << "the value of e is " << e << endl;
    }
};
    void mohit :: setdata(int a1 ,int b1 , int c1 ){
    a = a1;
    b = b1;
    c = c1;
    
    }



 int main(int argc, char const *argv[])
{mohit var;
//var.a = 14; ---> it is wrong way to give value of private class member 

var.d = 54;
var.e = 78;
var.setdata(14,25,55);
var.getdata();
    return 0;
}
/*privete ko class ke andar ka function hi axis kar sakta he  only */