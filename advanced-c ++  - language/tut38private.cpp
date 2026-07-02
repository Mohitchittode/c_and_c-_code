#include <iostream>
using namespace std;

class base
{
    int data2;
    int data1;

public:
    int data3;
    void setdata();
    int getdata1();
    int getdata2();
    int getdata3();
};

void base ::setdata(void)
{

    data1 = 145; // private data is not inheritable
    data2 = 5466;
}

int base ::getdata1()
{
    return data1;
}

int base ::getdata2()
{
    return data3;
}

// derived class ----------------------->

class derived : private base
{
    // class is being derived publically

    int data4;

public:
    void process();
    void display();
  };  

void derived ::process()
{
   setdata();   //------------------------------> jab humne private kar diya to hum publically setdata ko main fxn se call nahi kar paye b/c vo aab derived fxn ka private member ban gaya he 
   

    data4 = data3 * getdata1();
}

void derived ::display()
{
    cout << " value of data 1 " << getdata1() << endl;

    cout << " value of data 2 " << data4 << endl;

    cout << " value of data 3 " << data3 << endl;
}

int main(int argc, char const *argv[])
{
    derived der;

    der.process();
    der.display();
    return 0;
}
