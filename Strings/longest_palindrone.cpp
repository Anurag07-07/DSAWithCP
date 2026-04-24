#include<bits/stdc++.h>
using namespace std;

int main(){
 string s;cin>>s;

 //Store the Freq of upper and Lower Case Letter
 vector<int> lower(26,0);
 vector<int> upper(26,0);

 //Iterate Over an String and Store the Freq inside upper and lower
 for(int x:s){
   if(x>='a'){
     lower[x-'a']++;
   }else{
    upper[x-'A']++;
   }
 }

 //Check the Occurance 
 //If Occurance is Even Time => just add them
 //If Occurance is odd time => add odd_occurance-1 times and but odd = 1 to add it into the last in count

 int count = 0;
 int ans= 0;

 //For Lower Case

 for(int x:lower){
  if(x%2==0){
    count+=x;
  }else{
   count+=(x-1);
   ans = 1;
  }
 }


 //For Upper Case
 
 for(int x:upper){
  if(x%2==0){
   count+=x;
  }else{
   count+=(x-1);
   ans = 1;
  }
 }

 cout<<"The Longest Palindrone has length: "<<count+ans<<endl; 
 return 0;
}
