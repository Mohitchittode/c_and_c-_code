#include <iostream>
using namespace std;
/* /// --------------> class templete with multipale parameter 
template < class T1 ,class T2 > 

class nameofclass{

   // code 
};
*/
template < class T1 ,class T2 >
class myclass{
public:
T1 data1;
T2 data2;
myclass(T1 a , T2 b )
{
    data1 = a;
    data2 = b;
}
void display (){
    cout<<this->data1 <<endl<< this->data2;
}

};

int main(int argc, char const *argv[])
{ 
myclass<char , float> obj( 'M', 15.25);
obj.display();
    
    return 0;
}
