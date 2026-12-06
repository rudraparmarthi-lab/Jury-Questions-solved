#include<iostream>
using namespace std;
class student
{ public:
  int display(int a)
  {
      return a;
  }
  float display(float a)
  {
      return a;
  }
  char display(char a)
  {
      return a;
  }
};
int main()
{
    student obj;
    cout<<"the int value is:"<<obj.display(5)<<endl;
    cout<<"the float value is:"<<obj.display(5.5f)<<endl;
    cout<<"the character value is:"<<obj.display('a')<<endl;
    return 0;
}
