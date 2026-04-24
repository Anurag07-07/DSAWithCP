#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
  int n;cin>>n;
  int m;cin>>m;

  vector<int> nums(n*m);
  vector<int> transpose(m*n);
  for (int i = 0; i < n; i++)
  {
    for (int j = 0; j < m; j++)
    {
      cin>>nums[n*i+j];
    }
    
  }

  for (int i = 0; i < n; i++)
  {
    for (int j = 0; j < m; j++)
    {
      cout<<nums[n*i+j]<<" ";
    }
    cout<<endl;
  }

  cout<<endl;
  
  
  
  return 0;
}
