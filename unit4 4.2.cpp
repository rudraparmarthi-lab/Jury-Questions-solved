#include<iostream>
using namespace std;
class Area
{
public:
    int area(int a)
    {
        return a*a;
    }
    int area(int l, int b)
    {
        return l*b;
    }
};
int main()
{
    Area obj;
    cout<<"Area of Square:"<<obj.area(5)<<endl;
    cout<<"Area of Rectangle:"<<obj.area(10,5)<<endl;
    return 0;
}
