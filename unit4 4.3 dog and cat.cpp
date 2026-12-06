#include<iostream>
using namespace std;
class Animal
{  public:
    virtual void sound()
    {
        cout<<"animal is animal:"<<endl;
    }
};
class Dog: public Animal
{
public:
    void sound()
    {
        cout<<"Dog do bhau bhau:"<<endl;
    }
};
class Cat:public Animal
{
public:
    void sound()
    {
        cout<<"Cat do meow meow:"<<endl;
    }
};
int main()
{
    Animal *a;
    Dog d;
    Cat c;
    a = &d;
    a ->sound();
    a = &c;
    a-> sound();
    return 0;
}
