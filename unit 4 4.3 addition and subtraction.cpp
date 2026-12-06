#include<iostream>
using namespace std;
class Calculator
{
public:
    int a = 4,b=5;
    virtual void calculate()
    {
        cout<<"the caluculation is:"<<endl;
    }
};
class addition : public Calculator
{
public:
    void calculate()
    {
        cout<<"the addition is:"<<a+b<<endl;
    }
};
class subtraction: public Calculator
{
public:
    void calculate()
    {
        cout<<"the subtraction is:"<<a-b<<endl;
    }
};
int main()
{
    Calculator *c;
    addition a;
    c = &a;
    c ->calculate();
    subtraction s;
    c = &s;
    c ->calculate();
    return 0;
}
