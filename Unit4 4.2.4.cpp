#include<iostream>
using namespace std;
class Shape
{   public:
    void area(){
    cout<<"this is shape:"<<endl;}
};
class Rectangle: public Shape
{    public:
    void area()
    {  int l =9 ,b=8;
       cout<<"The area of Rectangle is:"<<l*b<<endl;
    }
};
class Circle: public Shape
{
public:
    void area()
    {
        int r=8;
        cout<<"the Area of Circle is:"<<3.14*r*r<<endl;
    }
};
int main()
{
    Rectangle obj;
    obj.area();
    Circle c;
    c.area();

    return 0;
}
