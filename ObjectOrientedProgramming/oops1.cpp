#include <bits/stdc++.h>
using namespace std;

class Student
{
private:
  string name;
  int rollno;

public:
  Student(string a, int b)
  {
    name = a;
    rollno = b;
  }

  // Getter Setter
  void changename(string n)
  {
    name = n;
  }

  string getname()
  {
    return name;
  }
};

int main()
{
  Student s("abc", 45);
  cout << s.getname() << " ";

  // Setter
  s.changename("xyz");

  cout << s.getname() << endl;
  return 0;
}
