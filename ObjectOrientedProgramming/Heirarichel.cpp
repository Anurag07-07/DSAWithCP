
#include<bits/stdc++.h>
using namespace std;
class Engineer{
  public:
  string specialization;

  void work(){
    cout<<"I have specialization in "<<specialization<<endl;
  }
};

class Youtuber{
  public:
  int subscribers;
  void content_creator(){
    cout<<"I have subscriber base "<<subscribers<<endl;
  }
};

class CodeTeacher: public Engineer,public Youtuber{
  public:
  string name;

  CodeTeacher(string name,string specialization,int subscribers){
    this->name = name;
    this->specialization = specialization;
    this->subscribers =  subscribers;
  }

  void showcase(){
    cout<<"My name is "<<name<<endl;
    work();
    content_creator();
  }
};

class Developer:public Engineer{
  
  string role;
  public:
  Developer(string role){
    this->role = role;
  }

  void role_display(){
    cout<<" I am "<<this->role<<" Developer "<<endl;
  }
};

int main(int argc, char const *argv[])
{
  CodeTeacher A("ABC","CSE",300);
  A.showcase();
  Developer d("Full stack");
  d.role_display();
  return 0;
}
