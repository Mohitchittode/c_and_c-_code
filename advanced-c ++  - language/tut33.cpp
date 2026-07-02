// run time par constrotor ko dynamically use karte he

#include <iostream>
using namespace std;

class BankDeposit
{
    int principal;
    int years;
    float interestRate;
    float returnValue;

public:
     BankDeposit(){} // ------> if hum blank function nahi banayege to compiller error though karega kyuki use compiller kahta he ki aapne ek contructors  banaya muje construtor khojna padtha ke ki muje kon sa construcor ko run karna he me aapke bd1 ,bd2  ,bd3 ko nahi bana paya
    // -----> jab bd1 ,bd2 bd3 bante he to costertor ko call karna padta he par compiler decide nahi kar pa raha he ki kon se construror ko call karna he isliye vo error through kar rahra he

    BankDeposit(int p, int y, float r); // r can be a value like 0.04
    BankDeposit(int p, int y, int r);   // r can be a value like 14
    void show();
};

BankDeposit ::BankDeposit(int p, int y, float r)
{
    principal = p;
    years = y;
    interestRate = r;
    returnValue = principal;
    for (int i = 0; i < y; i++)
    {
        returnValue = returnValue * (1 + interestRate);
    }
}

BankDeposit ::BankDeposit(int p, int y, int r)
{
    principal = p;
    years = y;
    interestRate = float(r) / 100;
    returnValue = principal;
    for (int i = 0; i < y; i++)
    {
        returnValue = returnValue * (1 + interestRate);
    }
}

void BankDeposit ::show()
{
    cout << endl
         << "Principal amount was " << principal
         << ". Return value after " << years
         << " years is " << returnValue << endl;
}

int main()
{
    BankDeposit bd1, bd2, bd3; //  --------> jab blankconstructor nahi use karege to ise hatana padega nahi to error dega
    int p, y;
    float r;
    int R;

    cout << "Enter the value of p y and r" << endl;
    cin >> p >> y >> r;

    // with blanck construtor
    bd1 = BankDeposit(p, y, r);
    bd1.show();

    cout << "Enter the value of p y and R" << endl;
    cin >> p >> y >> R;
    bd2 = BankDeposit(p, y, R);
    bd2.show();

    // without blanck construtor
    // ***********************************************************************************************
    // yadi hum empty construtor nahi banayege to ese object use hoge class ke liye
    // empty constutor ko hata ke run kar ke dek lo ek bar
    /* BankDeposit bd1 = BankDeposit(p, y, r);
       bd1.show();

       cout<<"Enter the value of p y and R"<<endl;
       cin>>p>>y>>R;
        BankDeposit bd2 = BankDeposit(p, y, R);
       bd2.show();
   */
    return 0;
}
