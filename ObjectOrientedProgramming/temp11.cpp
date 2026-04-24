#include<bits/stdc++.h>
using namespace std;

class Exception{
  protected:
  string msg;
  public:
  Exception(string msg){
    this->msg = msg;
  }

  string what(){
    return msg;
  }
};

int main(int argc, char const *argv[])
{
  //Exception in divide 
  // int a,b;cin>>a>>b;
  // try
  // {
  //   if (b==0)
  //   {
  //     throw "Divided by zero is not possible";
  //   }
    
  //   int c = a/b;
  //   cout<<c<<endl;
  // }
  // catch(const char *e)
  // {
  //   cout << e << '\n';
  // }
  
  //Exception in allocation 
  try
  {
    int *p = new int[10000000];
    cout<<"Memory Allocation is successfully";
    delete []p;
  }
  // catch(const exception &e)
  // {
  //   cout <<"Exception Occured due to line 9:" <<e.what() << '\n';
  // }
  // or 
  catch(const bad_alloc &e)
  {
    cout <<"Exception Occured due to line 9:" <<e.what() << '\n';
  }
  

  return 0;
}
