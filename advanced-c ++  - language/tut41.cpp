// MULTIPAL INHERITANCE ------------------------>

#include <iostream>
using namespace std;
/*SYNTAX OF MULTIPAL INHERITANCE
class derived : visibility -  mode  base 1  , visibility mode base 2
{
    body code
};


*/

class base1
{
protected:
    int base1int;

public:
    void set_base1(int a)
    {
        base1int = a;
    }
};

class base2
{
protected:
    int base2int;

public:
    void set_base2(int a)
    {
        base2int = a;
    }
};

class base3
{
protected:
    int base3int;

public:
    void set_base3(int a)
    {
        base3int = a;
    }
};

// derived class from multipal inheritance

class derived : public base1, public base2, public base3
{
public:
    void show()
    {
        cout << "the value of base 1   is " << base1int << endl;
        cout << "the value of base 2   is " << base2int << endl;
        cout << "the value of base 3   is " << base3int << endl;
        cout << " the sum is " << (base1int + base2int + base3int)* 100 << endl;
    }
};

int main(int argc, char const *argv[])
{
    derived har;
    har.set_base1(254);
    har.set_base2(2554);
    har.set_base3(258789);
    har.show();

    return 0;
}

 /*the value of base 1   is 254
the value of base 2   is 2554
the value of base 3   is 258789
 the sum is 26159700 */