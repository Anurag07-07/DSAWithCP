#include <bits/stdc++.h>
using namespace std;
class Customer
{
  string name;
  int balance;
  int age;

public:
  Customer(string name, int balance, int age)
  {
    this->name = name;
    this->balance = balance;
    this->age = age;
  }

  void display()
  {
    cout << "Name " << this->name << " Amount " << this->balance << " Age " << this->age << endl;
  }

  void deposit(int amount)
  {
    if (amount > 0)
    {
      this->balance += amount;
    }
    else
    {
      cout << "Invalid Amount" << endl;
    }
  }

  void updateAge(int age){
    if (age>0 && age<150)
    {
      this->age = age;
    }else{
      cout<<"Invalid Age"<<endl;
    }
  }
};
int main()
{
  Customer user1("abc", 50000, 21);
  user1.display();
  user1.deposit(5000);
  user1.display();
  user1.deposit(-500);
  user1.display();
  user1.updateAge(129);
  user1.display();
  return 0;
}
