#include<bits/stdc++.h>
using namespace std;

// static is an attribute of class and class members

class Customer{
 string name;
 int acc_num,balance;
 
 public:
 static int total_customer;
 static int total_balance;
  Customer(string a,int b,int c){
    name = a;
    acc_num = b;
    balance = c;
    total_balance+=c;
    total_customer++;
  }

  void display(){
    cout<<name<<" "<<acc_num<<" "<<balance<<" "<<total_customer<<endl;
  }

  void deposit(int amount){
    if (amount>0)
    {
      balance+=amount;
      total_balance+=amount;
    }
  }

  void withdraw(int amount){
    if (amount<=balance && amount>0)
    {
      balance-=amount;
      total_balance-=amount;
    }
  }

  //Static member function
  static void display_total(){
    cout<<"Total Member is "<<total_customer<<" Total Balance is "<<total_balance<<endl;
  }
};

//Intialization of static value
int Customer::total_customer = 0;
int Customer::total_balance = 0;
int main(int argc, char const *argv[])
{
  Customer user1("abc",1,10000);
  user1.display();
  Customer user2("xyz",2,5000);
  user2.display();
  Customer user3("ayz",3,7000);
  user3.display();

  //Access without Object Creation

  Customer::total_customer = 4;
  Customer::display_total();

  return 0;
}
