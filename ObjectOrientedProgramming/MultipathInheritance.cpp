#include<bits/stdc++.h>
using namespace std;

class Human{
 public:
 string name;

 void display(){
  cout<<"My name is "<<name<<endl;
 }
};

class Engineer:public virtual Human{
  public:
  string specialization;

  void work(){
    cout<<"I have specialization in "<<specialization<<endl;
  }
};

class Youtuber:public virtual Human{
  public:
  int subscribers;
  void content_creator(){
    cout<<"I have subscriber base "<<subscribers<<endl;
  }
};

class CodeTeacher: public Engineer,public Youtuber{
  public:
  int salary;

  CodeTeacher(){

  }

  CodeTeacher(string name,string specialization,int subscribers,int salary){
    this->name = name;
    this->specialization = specialization;
    this->subscribers =  subscribers;
    this->salary = salary;
  }

  void showcase(){
    cout<<"My name is "<<name<<endl;
    work();
    content_creator();
  }
};

int main(int argc, char const *argv[])
{
  CodeTeacher A("James","Development",490000,560000);
  A.showcase();
  return 0;
}
