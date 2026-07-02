// ------> constuctor overloading

// same name se aalag alag conatutor banaana aur vo alag alag argument lete he function overloading ki tarah

// ek class me multipule construtor bhi ho sakte he

#include <iostream>

using namespace std;
class complex
{
    int a, b;

public:
    complex()
    {

        a = 0;
        b = 0;
    }
    complex(int x)
    {

        a = x;
        b = 0;
    }
    complex(int x, int y)
    {

        a = x;
        b = y;
    }

    void printnumber()
    {
        cout << "thr numder is " << a << "+" << b << "i" << endl;
    }
};

int main(int argc, char const *argv[])
{
    complex c1;  //c1() ---->  *** it is incorrect 
   c1.printnumber();

 

    complex c2(40);
    c2.printnumber();

    complex c3(40, 52);
    c3.printnumber();

    return 0;
}
