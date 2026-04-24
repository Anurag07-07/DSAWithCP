#include<bits/stdc++.h>
using namespace std;

int main(){
 int n;cin>>n;
 
//Intialize the vector with 1
vector<int> ans(1,1);
 while(n>1){
  int carry = 0;
  int size = ans.size();
  int res;
  for(int i = 0;i<size;i++){
   res = ans[i]*n+carry;
   carry = res/10;
   ans[i] = res%10;
  }

  //Carry left
  while(carry){
   ans.push_back(carry%10);
   carry/=10;
  }
  n--;  
 }

 reverse(ans.begin(),ans.end());

 for(int x:ans){
  cout<<x<<" ";
 }
 return 0;
}
