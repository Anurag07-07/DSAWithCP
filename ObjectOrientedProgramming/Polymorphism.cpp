#include<bits/stdc++.h>
using namespace std;
// Same name different parameters => Function Overloading
class Area{
  public:
  int calculateArea(int r)
  {
    return 3.14*r*r;
  }

  int calculateArea(int l,int b)
  {
    return l*b;
  }
};

//Operator Overloading
class Complex{
  int real,img;
  public:
  Complex(){}
  Complex(int real,int img){
    this->real = real;
    this->img = img;
  }

  void display(){
    cout<<real<<" + i"<<img;
  }

  Complex operator +(Complex &C){
    Complex ans;
    ans.real = real+C.real;
    ans.img = img + C.img;
    return ans;
  }

  Complex operator -(Complex &C){
    Complex ans;
    ans.real = real-C.real;
    ans.img = img-C.img;
    return ans;
  }

};

int main()
{
  Area A;
  cout<<A.calculateArea(4)<<endl;
  cout<<A.calculateArea(10,20)<<endl;
  Complex C1(4,5);
  Complex C2(4,5);
  Complex C3 = C1+C2;
  Complex C4 = C1-C2;
  C3.display();
  cout<<endl;
  C4.display();
  return 0;
}
