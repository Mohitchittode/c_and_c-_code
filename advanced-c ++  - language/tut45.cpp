#include <iostream>
using namespace std; 
 
 class student 
 {
protected:
int rollnumder;
public : 
void setnumber(int a)
{
 rollnumder = a;


}

void getnumber(){
    cout << " the roll number is "<< rollnumder << endl;

}
 };

 class test : virtual public student {

    protected :
    float maths , physics;
    public : 
    void setmarks(float a , float b)
    {
        maths = a;
        physics = b;

    }

    void getmarks(){
        cout << " your marks in physics "  <<physics << endl<<"in maths = "<<maths << endl;

    }
 };

 class sports:virtual public student {
    protected :
    int score;
    public :
    void setscore(int a )
    {
        score = a;

    }

    void getscore()
    {
        cout<<"your score  is "<<score<<endl;

    }
 };

 class result : public test , public sports
 {
private : 
float total;
public :
void display()
{
total = maths + physics + score ;
getnumber();
getmarks();
getscore();

}

 };

 int main(int argc, char const *argv[])
 {
    result har;
    har.setnumber(45258);
    har.setmarks(96 , 99.9);
    har.setscore(9);
    har.display();
    return 0;
 }
 