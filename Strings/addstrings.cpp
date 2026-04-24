#include<bits/stdc++.h>
using namespace std;

string ansstring(string s, string t){
 int n = s.length()-1;
 int m = t.length()-1;
 string ans = "";
 int sum = 0;
 int carry = 0;

 //Iterate over small string and add the number
 while(m>=0){
  sum = (s[n]-'0')+(t[m]-'0')+carry;
  //Find the Carry
  carry = sum/10;
  //Find the value to be stored
  int value = sum%10;

  //Convert the Value into Char
  char c = '0'+value;
  //Add it into the ans
  ans+=c;
  m--;
  n--;
 }

 //Do same for left Values
 
 while(n>=0){
  sum = (s[n]-'0')+carry;;
  carry = sum/10;
  char c = '0'+(sum%10);
  ans+=c;
  n--;
 }

 if(carry){
  ans+='1';
 }

 reverse(ans.begin(),ans.end());

 return ans;

}

int main(){
 string s;getline(cin,s);
 string t;getline(cin,t);

 int n = s.length();
 int m = t.length();
 if(n>=m){
  return ansstring(s,t);
 }else{
  return ansstring(t,s);
 }

	
 return 0;
}
