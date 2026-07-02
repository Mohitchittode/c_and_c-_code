// who consturtor use as a default argument
//  yadi hum argument nahi dege to default value print hogi

#include <iostream>
using namespace std;

class Simple
{
    int data1;
    int data2;
    int data3;

public:
    Simple(int a, int b = 9, int c = 8)
    {
        data1 = a;
        data2 = b;
        data3 = c;
    }

    void printData();
};

void Simple ::printData()
{
    cout << "The value of data1, data2 and data3 is " << data1 << ", " << data2 << " and " << data3 << endl;
}

int main()
{
    Simple s(12, 13); // ----> humne yaha par data 3 nahi diya par isne  default value print kar di he

    s.printData();

    Simple s1(12); // ----> humne yaha par  data 2 ,data 3 nahi diya par isne  default value print kar di he

    s1.printData();

    Simple s3(12, 13, 457);

    s3.printData();

    return 0;
}