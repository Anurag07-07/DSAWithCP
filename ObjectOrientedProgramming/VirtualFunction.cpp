#include<bits/stdc++.h>
using namespace std;
class Animal{
  public:
  virtual void speak(){
    cout<<"ABC"<<endl;
  }

  //Pure Virtual Function
  // virtual void speak() = 0;   //Abstract class , no direct object creation is possible
};

class Dog: public Animal{
  public:
  void speak(){
    cout<<"IDK1"<<endl;
  }
};

class Cat: public Animal{
  public:
  void speak(){
    cout<<"IDK2"<<endl;
  }
};

int main(int argc, char const *argv[])
{
  // Animal *p;
  // p = new Dog();
  // p->speak();

  Animal *p;

  vector<Animal*> animals;
  animals.push_back(new Dog());
  animals.push_back(new Animal());
  animals.push_back(new Cat());
  animals.push_back(new Animal());
  animals.push_back(new Dog());

  for (int i = 0; i <animals.size(); i++)
  {
    p = animals[i];
    p->speak();
  }
  
  return 0;
}
