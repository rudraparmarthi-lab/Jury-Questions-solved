#include<iostream>
using namespace std;
class Addition
{
public:
    int add(int a,int b)
    {
        return a+b;
    }
    float add(float a, float b)
    {
        return a+b;
    }
};
int main()
{
    Addition obj;
    cout<<"Addition of integer is:"<<obj.add(10,20)<<endl;
    cout<<"Addtion of float numbers is:"<<obj.add(5.5f,2.5f)<<endl;
    return 0;
}
