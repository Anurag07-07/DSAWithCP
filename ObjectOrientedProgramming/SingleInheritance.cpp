#include<bits/stdc++.h>
using namespace std;

class Human{
  protected:
  string name;
  int age;
  public:
  void work(){
    cout<<"I am Working\n";
  }
};

class Student:public Human{
  int roll_number,fees;
  public:
  Student(string name,int age,int roll_number,int fees){
    this->name = name;
    this->age = age;
    this->roll_number = roll_number;
    this->fees = fees;
  }

  void display(){
    cout<<this->name<<" "<<this->age<<" "<<this->roll_number<<" "<<this->fees<<endl;
  }
};

int main()
{
  Student s("AJ",21,9,50000);
  s.display();
  return 0;
}
