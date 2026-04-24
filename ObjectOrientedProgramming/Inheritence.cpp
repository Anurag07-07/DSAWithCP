#include<bits/stdc++.h>
using namespace std;
// private:  //Not accessed in another class or in main function
// int a;
// protected:  //Access within the class
// int b;
// public:    //Access Everywhere
// int c;
class Human{
  protected:
  string name;
  int age,weight;
};

//Inherit parent class
class Student: public Human{
 int roll_number,fees;
};

class Student1: protected Human{
public:
  void fun(string a, string b){
    name = a;
  }

  void display(){
    cout<<name<<" "<<age<<" "<<weight<<endl;
  }
};

int main(int argc, char const *argv[])
{
  Student1 A;
  A.fun("abc","xyz");  //This is inside protected class
  A.display();
  return 0;
}
