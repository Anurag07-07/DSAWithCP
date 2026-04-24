#include<bits/stdc++.h>
using namespace std;

class Bank{
private:
     string name;
     string account_number;
     int *balance;     
public:
   Bank(string name,string account_number, int balance){
       this->name = name;
       this->account_number = account_number;
       this->balance = new int;
       *this->balance = balance;
   }

   void getdetails(){
     cout<<"The User "<<this->name<<" Account Balance "<<*this->balance<<endl;
   }

   ~Bank(){
      cout<<"DESTRUCTOR Called"<<endl;
      delete balance;
   }
};

int main(){
 Bank b("abc","UIO45X78",5);
 b.getdetails();
 return 0;
}
