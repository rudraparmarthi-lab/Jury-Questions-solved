#include<iostream>
using namespace std;
class Bank
{
public:
    void interest()
    {

        cout<<"the interest is:5%"<<endl;
    }
};
class sbi : public Bank
{
public:
    void interest()
    {
        cout<<"the interest in sbi is 7%:"<<endl;
    }
};
int main()
{
    sbi s;
    s.interest();
    return 0;
}
