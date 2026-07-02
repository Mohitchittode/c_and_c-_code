/* 
protected bas is liye use hot a he ki hum class ke privete member ko bhi inheritance kar sake par ye private member nahi hota he protected rhata he  jese example me "a"  is a protected member of class base to ye inheritance ho gayega class derived me par "b "private he vo inheritnace nahin hog a  

ye ek sadhan he kisi ko private bhi rakhna he aur use dusre class ke liye bhi use karna hoga to hum use protected bana dege 

*/


#include <iostream> 

using namespace std;
class base 
{ 
    protected :
    int a;
     private : 
     int b; 
     public :
 void ran(void);
};
void base :: ran(void){
    cout <<"here a is a protected it is called by only class fxn  use " << endl;
}

class derived : protected base 
{

};

int main(int argc, char const *argv[])
{
    base b;
    derived d; 
     b.ran();

    // cout <<d.a; --------------> will not work since a is protected in both base as well as derived class 

    return 0;
}
/*
                            Public Derivation      	Private Derivation    	Protected Derivation
Private members           	Not Inherited              	Not Inherited              Not Inherited              
Protected members           Protected                   Private                    Protected                    
Public members           	Public	                    Private                    Protected  
*/