#include<iostream>
using namespace std;
class student
{
public:
    void StudentInfo(string name,int rollno,string branch)
    {
       cout<<"Name:"<<name<<endl;
       cout<<"roll number:"<<rollno<<endl;
       cout<<"branch:"<<branch<<endl;

    }
};
int main()
{
    student s;
    s.StudentInfo("rudra",17,"cse");
    return 0;
}
