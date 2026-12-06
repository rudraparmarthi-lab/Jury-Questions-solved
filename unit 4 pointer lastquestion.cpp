#include<iostream>
using namespace std;
class Circle
{
public:
    float radius;
    void Area(float radius)
    {
        this->radius = radius;
    }
    void display()
    {
        cout<<"the Area of Circle is:"<<3.14*this->radius*this->radius<<endl;
    }
};
int main()
{
    Circle c;
    c.Area(5);
    c.display();
    return 0;
}
