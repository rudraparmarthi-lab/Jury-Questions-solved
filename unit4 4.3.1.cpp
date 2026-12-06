#include<iostream>
using namespace std;
class Animal
{   public:
    virtual void sound()
    {
        cout<<"animal makes sound:"<<endl;
    }
};
class Dog : public Animal
{
public:
    void sound()
    {
        cout<<"Dog Barks:"<<endl;
    }
};
int main()
{
    Animal *a;
    Dog d;
    a = &d;
    a-> sound();
    return 0;
}
