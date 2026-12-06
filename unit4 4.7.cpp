#include<iostream>
using namespace std;
class product
{
public:
    int volume(int a)
    {
        return a*a*a;
    }
    int volume(int l,int b,int h)
    {
        return l*b*h;
    }
};
int main()
{
    product obj;
    cout<<"volume of cube is:"<<obj.volume(4)<<endl;
    cout<<"volume of cuboid is:"<<obj.volume(4,5,6)<<endl;
    return 0;

}
