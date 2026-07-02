#include <iostream>

using namespace std;

class shop
{
    int itemid[10];
    int itemprice[10];
    int counter;

public:
    void initialcounter(void)
    {
        counter = 0;
    }
    void setprice(void);
    void displayprice(void);
};
void shop :: setprice(void)
{
    cout << "enter  item no " << counter+1 << endl;
    cin >> itemid[counter];

    cout << "enter the value of the  item price "<< endl;
    cin >> itemprice[counter];
    counter ++ ;
}

void shop :: displayprice(void)
{
    for (int i = 0; i < counter; i++)
    {
        cout << "the price  of the item id " <<itemid[i] <<"is" << itemprice[i] << endl;
    }
}

int main(int argc, char const *argv[])
{
    shop dukan;
    dukan.initialcounter();
    dukan.setprice();
    dukan.setprice();
    dukan.setprice();
    dukan.setprice();
    dukan.setprice();
    dukan.displayprice();

shop dhan;
      dhan.initialcounter();
    dhan.setprice();
    dhan.setprice();
    dhan.setprice();
    dhan.setprice();
    dhan.setprice();
    dhan.displayprice();
    return 0;
}
