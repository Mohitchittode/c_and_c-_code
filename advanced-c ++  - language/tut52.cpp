#include <iostream>
using namespace std;
class shop
{
    int id;
    float price;

public:
    void set(int a, float b)
    {
        id = a;
        price = b;
    }

    void get()
    {

        cout << "code of the item is " << id << endl;
        cout << "code of the price is " << price << endl;
    }
};

int main(int argc, char const *argv[])
{
    int size = 4;
    int p, i;
    float q;
    // int *ptr = &size ;
    // int *ptr =  new int [size] ;
    /* 1.general store
     2.vegis
      3. hard were

    */

    shop *m = new shop[size];
    shop *mtemp = m;
    for (int i = 0; i < size; i++)
    {
        cout << "enter id and price  of item" << i + 1 << endl;
        cin >> p >> q;
        m->set(p, q);

        m++;
    }
    for (int i = 0; i < size; i++)
    {
        cout << "the item id is " << i + 1 << endl;
        mtemp->get();
        mtemp++;
    }

    return 0;
}
