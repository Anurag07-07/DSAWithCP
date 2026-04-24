#include<bits/stdc++.h>
using namespace std;

int roman(char c){
 if(c=='I')return 1;
 else if(c=='V')return 5;
 else if(c=='X')return 10;
 else if(c=='L')return 50;
 else if(c=='C')return 100;
 else if(c=='D')return 500;
 return 1000;
}

int main(){
 string s;cin>>s;

 if(s.size()<2){
    cout<<roman(s[0]);	  
    return 0;
 }
 

 //Iterate over each Char and find it Integer Value
 int i = 0;
 int sum = 0;
 while(i<=s.size()-2){
   if(roman(s[i])<roman(s[i+1])){
     sum -= (roman(s[i])); 
   }else{
    sum += (roman(s[i]));
   }
   i++;
 }

 //Last Character is Left
 sum += (roman(s[i]));

 cout<<"The Original Value"<<sum<<endl;
 return 0;
}
