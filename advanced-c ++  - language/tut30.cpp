#include <iostream>
using namespace std ;



class complex
{

    int a, b;

public:
    
    //complex(void); // dfault cunstortor declaration
    complex(int , int );  // <----- perimetarice construtor declarationb
    void printnumber()
    {
        cout << "thr numder is " << a << "+" << b << "i" << endl;
    }
};

/*complex ::complex(void) //----->this is defualt construtor b/c they donot take any parameter

{  //ye consturtor kud ba kud run ho gata  he isliye default construtor kahte he 

    a = 10;
    b = 12;
    cout << "hello mohit " << endl;
} */

complex ::complex( int x , int y ) //----->this is peremetric constuctor  construtor b/c they take any parameter  ---->  take 2 parameter 

{  //ye consturtor kud ba kud run ho gata  he isliye default construtor kahte he 

    a = x;
    b = y ;
    cout << "hello mohit " << endl;
}


int main(int argc, char const *argv[])
{
    //implicit call 
    complex a( 4,5);
  
  
  //explicit call
  complex b = complex( 78 ,56);
 
a.printnumber();
b.printnumber();



    return 0;
}
