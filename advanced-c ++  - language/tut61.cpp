#include <iostream>
#include <fstream>
using namespace std;

// file io reading  and writing 
/*3 useful classes
1) fstream base class                            ----!
2) ifstream ----> derived from fstream               !-----------> < fstream>
 3) ofstream ----> derived from fstream          ----!

read opreation --------------------->
1) ifstream var("filename.txt");
string name ;
var >> name;
   ---
write opretion --------------------->
1) ofstream var("filename.txt");
string name ;
var << name;
   ---
for example in tut 60.cpp
 */

int main(int argc, char const *argv[])
{
   /*// conection our file with  hout stream 
    ofstream hout("sample.txt");
    // creating  a name string and filling it with the string entered  by the user 
    string name;
    cout <<"enter your name "<< endl;
    cin>>name;
    // writing a string to the file 
    hout << " my name is " + name ;
    hout.close(); // destroy the object */ 


    // READING A FILE ----------------->

    // conection our file with  hout stream 
    ifstream hin("sample.txt");
    // creating  a name string and filling it with the string entered  by the user 
    string name;
    
    // writing a string to the file 
    hin >> name;
    getline(hin , name );
    cout<<"this conent in smaple file :"<<endl << name;
    hin.close(); // destroy the object 
    
    return 0;
}
