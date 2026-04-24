#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
  int k;cin>>k;
  int n;cin>>n;
  int w;cin>>w;

  long long sum = 0;
  for (int i = 1; i <= w; i++)
  {
    sum+= (k*i);
  }

  if (sum-n<=0)
  {
    cout<<0<<endl;
  }else{
    cout<<sum-n<<endl;
  }
  
  
  return 0;
}
