#include <iostream>
using namespace std;
template <class T >
class harry{
    public:
    T data;
    harry (T a){
        data = a;

    }
 void dis();
};

template <class T >
void harry <T>::dis(){
    cout << data << endl;

}

// function  ----------->
void fun(int a){
    cout <<"the value is func()"<<a<<endl;
    cout<<" the this " <<endl;
}

template <class T>


void fun(T  a){
    cout <<"the value using template  is func()"<<a<<endl;

}
template <class T>
void fun1(T a){
    cout <<"the value is func()"<<a<<endl;

}

int main(int argc, char const *argv[])
{
    //harry<float> h(5.7);
    //harry<int> h(5);
    harry<char> h('M');
    cout<<h.data<<endl;
    h.dis();

// using tempalte 
fun(52); // exact match takes  the higest  priorty 
fun1(56); // exact match takes  the higest  priorty 

    return 0;
}

