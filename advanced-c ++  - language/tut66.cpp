#include <iostream>
using namespace std;
template <class t1 = int  , class t2 = float , class t3 = char >
class ram{
public : 
t1 a;
t2 b;
t3 c;
ram(t1 x , t2 y , t3 z)
{
    a = x;
    b = y;
    c = z;

}

void dis(){
    cout << "the value of a is"<<a <<endl;
    cout << "the value of b is"<<b <<endl;
    cout << "the value of c is"<<c <<endl;
}

};


int main(int argc, char const *argv[])
{
    ram<> h(4, 50.4 , 'M');
    h.dis();
 cout<<endl;

    ram< int , char , float > g(4 , 'M', 50.4);
    g.dis();
 cout<<endl;




    return 0;
}
