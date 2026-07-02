#include <iostream>
using namespace std;

class complex 

{
int real ,  imaginary ;
public : 
void getdata(){
    cout << " the real part of " <<real<<endl;
    cout << " the imaginary part of " <<imaginary<<endl;
}
void setdata(int a , int b ){
real = a;
imaginary = b;
}
};

int main(int argc, char const *argv[])
{
    complex c1;
    c1.setdata(145 , 14524);
    c1.getdata();

    // classes as a pointer 
   // complex *ptr = &c1;
   /* complex *ptr = new complex; // ------------------> second way to exicute 

    (*ptr).setdata(145 , 14524); // -----------> bresket lagana jaruri he  kyuki " ." ki precidence jyada hoti he 
    (*ptr).getdata();*/

    //---------------------> arrow opretor 

    complex *ptr = new complex; // ------------------> second way to exicute 

    //(*ptr).setdata(145 , 14524); // -----------> bresket lagana jaruri he  kyuki " ." ki precidence jyada hoti he
    ptr->setdata(145 ,14524); //same as above 
    //(*ptr).getdata();
    ptr->getdata(); //same as above 

    //------------------------------------------------------------------------------------>
    // array of objects  also in agle  lect 
    complex *ptr1 = new complex[4];
    ptr1->setdata(1456 , 142525);
    ptr1->getdata();

    return 0;
}
