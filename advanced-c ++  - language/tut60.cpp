#include <iostream>
#include <fstream>
using namespace std;

/*
the useful classes for working with  files in c++ are :
1. FSTREAMBASE
2. ifstream  --> derived from fstream
3. ofstream --> derived from fstream 


in order words with file in c++ , you will have to open it , primerly ,there are 2 ways to open file :
1. using the construtor 
2.using the member function open() of the class 

 ******read full line   -------------> we will use get function  
 // SYNTAX 
 getline( in , variable );
*/

int main(int argc, char const *argv[])
{ 
string st2;
//string st = " this is mohit chittode ";
    //opening files using constructor and reading it 
     
   // ofstream out ("sample.txt"); // write operation 
//out <<st;
    
//opening files using constructor and writing  it
ifstream in("sample.txt");
 // in >> st2;  // -------> they only one word 
 // tere other alternative is get function 
 getline(in , st2);
 getline(in , st2);
 
cout<< st2;


    return 0;
}

