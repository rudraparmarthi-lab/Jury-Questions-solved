#include<iostream>
using namespace std;
template <class T>
T Greatest(T a, T b)
{
    if (a>b)
    {
        return a;
    }
    else if(b>a)
    {
        return b;
    }
}
int main()
{   int n,m;
    cout<<"give two numbers:"<<endl;
    cin>>n>>m;
    cout<<"the Greatest number is:"<<Greatest(n,m);
    return 0;
}
