
/*friend function give permission to any other function whichi is not part of class the class give a some permission to outside function to access private data of the class
  kabhi ham bina friend function ke use kiye bina outside function se private data ko use karege to error thoughh karega
  friend function only give axess of private data of class to other outside function


//properties of freinds function ------>>>
1. not in the scope of class
2. since it is not in the scope of the class , it cannot be called from the object of that class . c1.sumcomplex() ----->>>invailed type to use outside class function
sumcompex ko  class complex object se use nahi kar sakte he
3. can be invoked without the help of any object
---->ise kisi bhi object ki garurat nahi ese use karne ke liye

4.ussualy contains the objects as argments
 -----> humne yaha complexsum() me  arrgument me object diye he kuyi vo class ke private member ko acess kar sake

 5. outside function ko class me public me declare kar do ya private me koi farak nahi padega

 6.it cannot access the members directly by their names and need object_name.member_name to access any member


 ----->in outside function if we access any member directly by their name then they give error



  example is given below :


  */

//  1+4i
//  5+8i
// -------
//  6+12i

#include <iostream>
using namespace std;

class Complex
{
    int a, b;

    //---->iske  bina sumcomplex trough error

public: 
friend Complex sumcomplex(Complex o1 , Complex o2);
    void setNumder(int n1, int n2){
        a = n1;
        b = n2;

    }

    void printNumder()
    {
        cout<<"your number is"<<a<<" + "<<b<<"i"<<endl;
    }
};



// below line means thatnon member sumcomplex function is allowedt to do anything with my private parts (members)
Complex sumcomplex(Complex o1 , Complex o2)
{
    Complex o3;
    o3.setNumber((o1.a + o2.a), (o1.b + o2.b));
    return o3;
}

int main()
{
    Complex c1 , c2 , sum;
    c1.setNumber(1, 4);
    c1 .printNumber();

    c2.setNumber(5, 8);
    c2.printNumber();

    sum = sumComplex(c1, c2);
    sum.printNumber();
    
    return 0;
}
