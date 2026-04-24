#include<bits/stdc++.h>
using namespace std;
int main(){
 string s;cin>>s;
 int n = s.size();
 int prefix = 0;
 int suffix = 1;
 vector<int> lps(n,0);
 while(suffix<n){
   if(s[prefix]==s[suffix]){
     lps[suffix] = prefix+1;
     suffix++;
     prefix++;
   }else{
     if(prefix==0){
       lps[suffix++] = 0;  
     }else{
       prefix = lps[prefix-1];
     }
   }
 } 

 cout<<lps[s.size()-1]<<endl;
 return 0;
}
