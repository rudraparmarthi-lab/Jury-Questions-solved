#include<iostream>
using namespace std;
template <typename t>
t sum(t a,t b)
{
    return a+b;
}
int main()
{
    cout<<"the sum is:"<<sum(3,4)<<endl;
    cout<<"ths sum is:"<<sum(4.6,5.9)<<endl;
    return 0;
}
