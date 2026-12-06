#include<iostream>
using namespace std;
class Person
{
public:
    void display()
    {
        cout<<"Name:rudra parmarthi"<<endl;
    }
};
class Student: public Person
{
public:
    void display()
    {
        cout<<"Roll number:17"<<endl;

    }
};
int main()
{
    Student s;
    s.display();
    return 0;
}
