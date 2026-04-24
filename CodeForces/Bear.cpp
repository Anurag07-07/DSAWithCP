#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
  int a;cin>>a;
  int b;cin>>b;
  int count = 0;
  while (true)
  { 
    if (a>b)
    {
      break;
    }
    a = a*3;
    b = b*2;
    count++;
  }

  cout<<count<<endl;
  
  return 0;
}
