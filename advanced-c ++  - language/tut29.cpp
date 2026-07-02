/*costructor is a function jiska name same he class ke jesa jo ki autometiclly call ho gata he function ke liye */

#include <iostream>
using namespace std;

class complex
{

    int a, b;

public:
    // -----> CREATING A CONSTRUCTOR

    // consturtor is a special member function with the same name as of the class .
    // it is ussed to initalize the objects of the class
    // it is automatically invoked/call whenever an object is created

    complex(void); // cunstortor declaration

    void printnumber()
    {
        cout << "thr numder is " << a << "+" << b << "i" << endl;
    }
};

complex ::complex(void) //----->this is defualt construtor b/c they donot take any parameter

{

    a = 10;
    b = 12;
    cout << "hello mohit " << endl;
}

int main(int argc, char const *argv[])
{
    complex c1, c2, c3;
    c1.printnumber();
    c2.printnumber();
    c3.printnumber();
    return 0;
}

/*----->  CHARACTERISTICS OF CONSTRUTOR


 1.it should  be declared in the public section of the class
2. they are automatically invoked whenever the object is created
3.they cannot return values and do not whenever the object  is created
4. it can have default arguments  like  ---->  complex(int a )
5. we cannot refer to their address
*/