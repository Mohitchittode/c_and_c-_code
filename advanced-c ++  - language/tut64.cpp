#include <iostream>
using namespace std;

template <class T>
class vector 
{
public:
T* arr;
int size;
vector (int m ){
    size  = m;
    arr = new T[size];

}

T dotproduct(vector &v){

    T d = 0;
    for (int  i = 0; i < size ; i++)
    {
        d += this->arr[i] * v.arr[i]; // if = and + ke bich me gap rahega to error through karega 
        
    }
    return d;
}

};

int main(int argc, char const *argv[])
{
    vector <double>v1(3);
    v1.arr[0] = 5.15;   
    v1.arr[1] = 1.256;   
 v1.arr[2] = 5.12;    
    
    vector <double>v2(3);
    v2.arr[0] = 1.50;
    v2.arr[1] = 8.78;
    v2.arr[2] = 0;

    double a = v1.dotproduct(v2);
    cout << a << endl;
    return 0;
    
    
    return 0;
   
}
