#include<iostream>
using namespace std;
class Payment
{  public:
    void Pay()
    {
        cout<<"the payment is 5rs:"<<endl;

    }
};
class cashpayment : public Payment
{
public:
    void Pay()
    {
        cout<<"the paymen in cash is:3rs"<<endl;
    }
};
class onlinepayment: public Payment
{
public:
    void Pay()
    {
        cout<<"the payment in online is:2rs"<<endl;
    }
};
int main()
{
    cashpayment c;
    onlinepayment o;
    Payment p;
    p.Pay();
    c.Pay();
    o.Pay();
    return 0;
}
