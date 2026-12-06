#include<iostream>
using namespace std;
class product
{
public:
    int multiply(int a,int b)
    {
        return a*b;
    }
    int multiply(int a,int b,int c)
    {
        return a*b*c;
    }
};
int main()
{
    product obj;
    cout<<"multiplication of two numbers is:"<<obj.multiply(4,5)<<endl;
    cout<<"multiplication of three numbers is:"<<obj.multiply(4,5,6)<<endl;
    return 0;

}
