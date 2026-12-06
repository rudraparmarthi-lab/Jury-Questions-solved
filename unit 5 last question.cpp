#include<iostream>
using namespace std;
template <class T>
class Student
{
public:
    T rollno;
    T marks;
    Student(T rollno,T marks)
    {
        this -> rollno = rollno;
        this -> marks = marks;
    }
    void display()
    {
        cout<<"Roll number is:"<<this ->rollno<<endl;
        cout<<"Marks are:"<<this ->marks;
    }
};
int main()
{
    Student<int> s1(17,99);
    s1.display();
    return 0;
}
