
// 27/12/2023
// tut 30b
//  ------> Quiz 
// find distance between two point in the craticion plane 
// c++ math sqrt function use  

//  ((x2 - x1)^2 + ( y2 - y1 )^2 )^1/2 -------> formulafor distance 


// distance between (1 ,1)and ( 1,1) is 0
// distance between (0 ,1)and ( 0 ,6) is 5
// distance between (1 ,0)and ( 70 ,0) is 69



#include<iostream>
using namespace std;

class Point{
    int x, y;
    public:
        Point(int a, int b){
            x = a;
            y = b;
        }

        void displayPoint(){
            cout<<"The point is ("<<x<<", "<<y<<")"<<endl;
        }

};

int main(){
    Point p(1, 1);
    p.displayPoint();

    Point q(4, 6);
    q.displayPoint();
    return 0;
}