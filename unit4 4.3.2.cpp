#include<iostream>
using namespace std;
class vehicle
{
public:
    virtual void start()
    {
        cout<<"vehicle not starting:"<<endl;
    }
};
class car : public vehicle
{
public:
    void start()
    {
        cout<<"Car starts:"<<endl;
    }
};
int main()
{
    vehicle *v;
    car c;
    v = &c;
    v->start();
    return 0;
}
