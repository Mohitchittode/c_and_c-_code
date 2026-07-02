// destructors  -------->

// desctructor never takes an argument nor does it return any value

int count = 0;

#include <iostream>
using namespace std;

class num
{
public:
    num()
    {
        count++;
        cout << "this is the when constructor is a call for object number " << count << endl;
    }

    ~num()
    {
        cout << "this is the time when the destructor is call for object number " << count << endl;
        count--;
    }
};

int main(int argc, char const *argv[])
{
    cout << "we are in the main function " << endl;
    cout << "creating a new object n1 " << endl;
    num n1;

    // it is a block it is also damage after running undr the code
    //  block ke destory hote he block ke element sabse pahale destroy hoge   ex : n2 , n3 

    

    {

        cout << "entering this block " << endl;
        cout << "creating a two more object  n2 , n3 " << endl;

        num n2, n3;

        cout << " exiting the block " << endl;
    }
    return 0;
}
