
};

int main(int argc, char const *argv[])
{
    derived har(12, 45, 58, 457);
    har.printderived();
    return 0;
}
#include <iostream>
using namespace std;

/* case 1 :

class b : public A {

};

// order of execution of constructor ----> first A() then B()


case 2 :
class A : public B , public C {


};

// order of execution of construtor ------> B() then C() and A()

case 3:
class A : public B , virtual  public C {


};

*/

//----------------------------------------------------------------------------------------------------------------------------------------------------------------

class base
{

    int data;
    public:
    base(int i)
    {

        data = i;
        cout << " base class constructor called " << endl;
    }
    void print(void)
    {
        cout << "the value of data is " << data << endl;
    }
};

class base1
{

    int data1;
    public:
    base1(int i)
    {

        data1 = i;
        cout << " base 1 class constructor called " << endl;
    }
    void printbase1(void)
    {
        cout << "the value of data 1 is " << data1 << endl;
    }
};

class derived : public base, public base1
{
    int d1, d2;

public:
    derived(int a, int b, int c, int d) : base(a), base1(b)
    {
        d1 = c;
        d2 = d;
        cout << "derived class construtor called " << endl;
    }
    void printderived(void)
    {
        cout << "the value of derived 1 is " << d1 << endl;
        cout << "the value of derived  2 is " << d2 << endl;
    }