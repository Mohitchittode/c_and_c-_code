// hamesa statatic variable class ke bahar hi aayega
/*why we use static variable
because har  class ka counter   0  se chalu hoga  but static me sadhi object ka counter aa ge badta gayega

with static
obj a= counter 1
obj b  = counter 2

without static
obj a = int counter = 1
obj b= int counter = 1
**because counter her object  ke liye alag alag start hota he
but static variable lagane se counter aage badte rehta he


we will see in given program


vadi class se pahale static variable vo daleges to  errror dega
isleye class ke bad hi static variable ko likhna he

*/

#include <iostream>
using namespace std;

class emp
{
    int id;
    static int count;

public:
    void setdata(void);
    void getdata(void);
    static void getcount(void)
    {
        //cout << id; // throws an error
        cout << "the value of count is " << count << endl;
    }
};

void emp ::setdata(void)
{

    cout << "enter the emp Id " << endl;
    cin >> id;

    count++;
}

void emp ::getdata(void)
{

    cout << "the id of this emp is " << id << "and thia is employee numder " << count << endl;
}

int emp ::count;
/*static data member of class emp */
int main(int argc, char const *argv[])
{
    emp ha, ka, ga;
    ha.setdata();
    ha.getdata();
    emp ::getcount();

    ka.setdata();
    ka.getdata();
    emp ::getcount();

    ga.setdata();
    ga.getdata();
    emp ::getcount();
    return 0;
}
/* static function is liye banana he ki vo satic vaviaable ko hi exess kar sake
satic function ko static variable ka hi exess rahta he  dushre variable ka exxess nahi rahta he

 */
