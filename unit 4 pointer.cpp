#include<iostream>
using namespace std;
class Student
{
public:
    int rollno;
    float marks;
    void initialize(int rollno,float marks)
    {
        this ->rollno = rollno;
        this ->marks = marks;
        cout<<"the roll number of student is:"<<this ->rollno<<endl;
        cout<<"the marks of student is:"<<this ->marks<<endl;
    }
};
int main()
{
    Student s;
    s.initialize(17,50.5);
    return 0;
}
