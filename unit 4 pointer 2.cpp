#include<iostream>
#include<string>
using namespace std;
class Employee
{
public:
    float salary;
    string Id;
   void initialize(float salary,string Id)
    {
        this ->salary = salary;
        this ->Id = Id;
    }
    void display()
    {
        cout<<"the salary of employee is:"<<this ->salary<<endl;
        cout<<"the Id of employee is:"<<this ->Id<<endl;
    }
};
int main()
{
     Employee e;
     e.initialize(25500,"MN34");
     e.display();
     return 0;
}
