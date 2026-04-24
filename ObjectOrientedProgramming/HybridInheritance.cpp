#include<bits/stdc++.h>
using namespace std;
class Student{
  public:
  void print(){
    cout<<"I am Student\n";
  }
};

class Male{
  public:
  void MalePrint(){
    cout<<"I am a Male\n";
  }
};

class Female{
  public:
  void FemalePrint(){
    cout<<"I am a Female\n";
  }
};

class Boy: public Student,public Male{
  public:
  void BoyPrint(){
    cout<<"I am a Boy\n";
  }
};

class Girl: public Student,public Female{
  public:
  void GirlPrint(){
    cout<<"I am a Girl\n";
  }
};


int main(){
  Girl G1;
  G1.GirlPrint();
  Boy B1;
  B1.MalePrint();
  return 0;
}