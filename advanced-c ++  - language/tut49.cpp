#include <iostream>
using namespace std;

/*
INITILIZATION LIST IN CONSTRUCTOR  
----------------> SYNTAX FOR INITIALISATINON LIST IN CONSTRUCTOR :
constructor (argument - list ) : initalization - section {
    assignment + order code ;

    example : 
    class test{
int a , b;
public : 
test(int i  , int j ) : a(i) , b(j)
    
    

};


*/

//--------------------------------------------------------------------------------------------------------------------------------

class test{
int a , b;
public : 
//--------------> jo chig pahle declare hogi vo pahle initalize hogi  <---------------------------
//test(int i  , int j ) : a(i) , b(j)
//test(int i  , int j ) : a(i) , b(i+j)
//test(int i  , int j ) : a(i) , b(2*j)
//test(int i  , int j ) : a(i) , b(a+j)
//test(int i  , int j ) :   b(j) , a(i+b) -------------------------------> red flag 

/*
test(int i  , int j ) : a(i) 

{
    b = j;
    
    cout<< "constructor executed "<< endl;
    cout<< "constructor : the value of a "<< a  << endl;
    cout<< "constructor : the value of b "<< b << endl;}


};*/

//-------------------------------------------------------------------------------------------------------------------------------------------------

test(int i  , int j ) : a(i) , b(j)

{
    
    cout<< "constructor executed "<< endl;
    cout<< "constructor : the value of a "<< a  << endl;
    cout<< "constructor : the value of b "<< b << endl;}


};



 int main(int argc, char const *argv[])
 {
    test t(14 ,16);
    return 0;
 }
 