#include<iostream>
using namespace std;
template <class T>
void Changing(T &a, T &b)
{ T temp;
    temp = a;
    a =b;
    b = temp;
}
int main()
{   int n,m;
    cout<<"give two numbers:"<<endl;
    cin>>n>>m;
    cout<<"before swapping:"<<n<<" "<<m<<endl;
    Changing(n,m);
    cout<<"after swapping:"<<n<<" "<<m<<endl;
    return 0;
}
