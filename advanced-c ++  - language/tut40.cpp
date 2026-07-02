#include <iostream>
using namespace std;

class student
{
protected:
    int roll;

public:
    void setroll(int);
    void getroll(void);
};

void student ::setroll(int r)
{
    roll = r;
}

void student ::getroll()
{
    cout << " the rollnumber id " << roll << endl;
}

class exam : public student
{
protected:
    float maths;
    float physics;
    float chemistry;

public:
    void set(int, int, int);
    void get(void);
};

void exam ::set(int a, int b, int c)
{
    maths = a;
    physics = b;
    chemistry = c;
}

void exam ::get(void)
{
    cout << " marks obtained in maths is " << maths << "in physics :" << physics << "in chemistry : " << chemistry << endl;
}

class result : public exam
{

    float per;

public:
    void dis()
    {
        getroll();
        get();
        cout << " the per is :" << (physics + chemistry + maths) / 3 << " % "<< endl;
    }
};

int main(int argc, char const *argv[])
{ 
    cout << " this is mulptilevel inheritance "<< endl;
    result har;
    har.setroll(1545);
    har.set(96, 92, 100);
    har.dis();
    return 0;
}
