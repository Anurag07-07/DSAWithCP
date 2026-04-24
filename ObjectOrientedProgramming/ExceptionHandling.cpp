#include<bits/stdc++.h>
using namespace std;

class Customer{
  string name;
  int balance;
  int account_number;
  public:
  Customer(string name,int balance,int account_number){
    this->name = name;
    this->balance = balance;
    this->account_number = account_number;
  }

  //Deposit
  void deposit(int amount){
    if (amount>0)
    {
      balance += amount;
      cout<<amount<<" is credited successfully\n";
    }else{
      throw runtime_error("amount is not added");
    }
    
  }
  //Withdraw
  void withdraw(int amount){
    if (amount>0 && amount<=balance)
    {
      balance -= amount;
      cout<<amount<<"is debited successfully\n";
    }else{
      throw runtime_error("Balance is low");
    } 
  }
};

class MyException{
  public:
  string msg;
  MyException(string msg){
    this->msg = msg;
  }
};

class MyRuntime: public MyException{
  public:
  MyRuntime(const string msg) : MyException(msg) {}
};

int main(int argc, char const *argv[])
{
  Customer C1("Rohit",5000,10);
  try
  {
    C1.deposit(5000);
    C1.withdraw(100000);
  }
  // catch(const char *e) //Char array stored in e
  // {
  //   cout << "Exception Occured: "<< e <<'\n';
  // }
  //Or
  catch(const runtime_error &e) //Char array stored in e
  {
    cout << "Exception Occured: "<< e.what() <<'\n';
  }
  catch(...){
    cout<<"Default Error"<<endl;
  }
  return 0;
}
