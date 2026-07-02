#include <iostream>
using namespace std; 

// base class 
class Employee {
 public : 
  int id ;
  float sal ;
  Employee(int inpid)
  { id = inpid;
  sal = 34.0;
    
  }

  Employee(){}

};

/* 
syntex of the inherutance  

class {{derived class}} : {{ VISIBILITY - MODE }} {{base - class name }}  {
    CLASS MEMBERS  + METHODS  + ETC 

}

NOTES ------------------------> 
1. defaukt visibility mode is private 
2. public vidibility mode :  public member of the base class becomes public members of the derived class 
3.  private vidibility mode :  public  member of the base class becomes private  members of the derived class 
4. private members are never inherited 



*/

// creating a programer class derived from employee class 

class programmer :    public  Employee 
{
public :

programmer( int inpid ){
    id = inpid;
}


int languagecode = 9;
void getdata()
{
cout << id << endl; 




}

};

 int main(int argc, char const *argv[])
 {
    Employee har(102) , rar(1554);
    cout << har.sal << endl;
    cout << rar.sal << endl;
    programmer skillf(520);
    cout<<  skillf.languagecode<< endl;
    cout << skillf.id  << endl ;
    skillf.getdata();


    return 0;
 }

  // ek bar public ki gagah par private kar ke dekho   inheritance ke syntex me aur ek bar kuch mat lagao 
 