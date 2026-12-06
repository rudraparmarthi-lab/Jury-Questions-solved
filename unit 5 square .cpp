#include<iostream>
using namespace std;
template <class T>
T Square(T n)
{
    return n*n;
}
int main()
{
    cout<<"the square of number is:"<<Square(5);
    return 0;
}
