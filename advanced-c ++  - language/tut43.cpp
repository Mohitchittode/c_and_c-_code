#include <iostream>
using namespace std;

class base1 {
public : 
void greet(){
    cout << " HELLO WORLD   "<< endl;

}
};

class base2 {
public : 
void greet(){
    cout << "SHIV SAMBHOO "<< endl;
    
}
};


class base3 {
public : 
void greet(){
    cout << " mohit chittode "<< endl;
    
}
};

class derived : public base1 , public base2 , public base3
{ int a;
public :
// yaha par compiller paresan ho gayega ki kon se greet ko call karna he islye humne use clear kar diye he yaha ambiguty solve ho gai he aab vo class = base 2 vale ko hi call karea ambiguity ko solve karne ka syntex :
/*
void greet()
{
    base2::greet();

}
*/

void greet()
{
    base2 :: greet();

}

};

//ambiguity 2 --------------------------> es example me ambiguity apne aap resolve ho gayegi yaha derived class inherited class ke  fxn ko overwrite kar deti hhe  
class b {
    public : 
    void say(){
        cout <<" rangan " <<endl;

    }
};

class d : public b {

 public : 
 void say()
 {
    cout <<"the ram "<< endl;

 }
};


int main(int argc, char const *argv[])
{
    base1 base1obj;
    base2 base2obj;
    base3 base3obj;
    base1obj.greet();
    base2obj.greet();
    base3obj.greet();

derived base4obj;
base4obj.greet();
// AMBIGUITY 2 ---------------------------->

cout <<" -------------------------------------------------------- "<< endl;
cout <<" -------------------------------------------------------- "<< endl;
cout <<" -------------------------------------------------------- "<< endl;
b obj1;
d obj2;
obj1.say();
obj2.say();


    return 0;
}
