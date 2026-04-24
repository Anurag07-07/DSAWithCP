#include<bits/stdc++.h>
using namespace std;

int main(){
 string s;getline(cin,s);

 //Select the Vowel either it is capital or small and store it
 vector<int> upper(26,0);
 vector<int> lower(26,0);

 //Iterate over a string if get vowel
 //Store the freq 
 //Put that vowel equals #
 for(int i = 0;i<s.size();i++){
  if(s[i]=='a' || s[i]=='e' || s[i]=='i' || s[i]=='o' || s[i]=='u'){
    lower[s[i]-'a']++;
    s[i]='#';
  }else if(s[i]=='A' || s[i]=='E' || s[i]=='I' || s[i]=='O' || s[i]=='U'){
    upper[s[i]-'A']++;
    s[i]='#';
  }
 }
 
 //Make a New String of Sorted Vowels 
 string ans = "";
 for(int i = 0;i<26;i++){
    char c = 'A'+i;
    while(upper[i]--){
      ans+=c;
    }
 }

 //For Lower Case Letter
 for(int i = 0;i<26;i++){
  char c = 'a'+i;
  while(lower[i]--){
    ans+=c;
  }	
 }

 //Use Two Pointer to Arrange the Vowels

 int j = 0;
 for(int i = 0;i<s.size();i++){
    if(s[i]=='#'){
     s[i] = ans[j++];
    }
 }

 cout<<s<<endl;
 
 return 0;
}
