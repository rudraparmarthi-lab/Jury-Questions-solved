#include<iostream>
using namespace std;
class Bank
{
public:
    virtual void Payment()
    {
        cout<<"the payment is: 1000"<<endl;
    }
};
class SBI: public Bank
{  public:
    void Payment()
    {
        cout<<"SBI bank have:21390239"<<endl;
    }
};
class HDFC: public Bank
{
    public:
    void Payment()
    {
        cout<<"HDFC bank have:98439889"<<endl;
    }
};
int main()
{
    Bank *b;
    SBI s;
    b = &s;
    b ->Payment();
    HDFC h;
    b = &h;
    b -> Payment();
    return 0;
}
