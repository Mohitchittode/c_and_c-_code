#include <iostream>
using namespace std;
int main(int argc, char const *argv[])
{
    // basic example
    int a = 454;
    int *ptr = &a;
    cout << "the value of a is " << *ptr << endl;   // 1
    cout << "the value of a is " << *(ptr) << endl; // 2
    cout << "the value of a is " << ptr << endl;    // 3
    cout << "the value of a is " << &ptr << endl;   // 4
    cout << "the value of a is " << &a << endl;     // 5
    cout << "the value of a is " << a << endl;      // 6
                                               //  3 == 5 -----------------> address of a
                                               // 4 --------------------> address of ptr
                                               //  1 == 2  == 6 --------------------> value of a

    //------------------------------------> NEW KEYWORD <--------------------------------------------- second topic
    int *n = new int(454);
    float *m = new float(4564.122457);
    cout << " the vlaue at address m is " << *(m) << endl;
    cout << " the vlaue at address m is " << *m << endl;

    cout << " the vlaue at address n is " << *(n) << endl;
    cout << " the vlaue at address n is " << *n << endl;
    // same as cahr
    //------------------------------------------------------------------------------------------------------------------------------------------->

    int *ar = new int[3];
    ar[0] = 10;
    ar[1] = 104785;

    ar[2] = 1025;
    // delete[] ar;
    cout << " the value of ar[0]" << ar[0] << endl;
    cout << " the value of ar[1]" << ar[1] << endl;
    cout << " the value of ar[2]" << ar[2] << endl;

    // -------------------------------------> DELETE OPERATOR <--------------------------------------------------------------
    // DELETE[] AR;

    return 0;
}
