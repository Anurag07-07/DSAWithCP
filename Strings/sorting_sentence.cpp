#include<bits/stdc++.h>
using namespace std;

int main(){
 string s;
 getline(cin,s);
 
 //Iterate Over String and Take a Word before the space
 vector<string> ans(10,"");
 int count = 0;
 string temp = "";
 for(int i = 0;i<s.size();i++){
   if(s[i]==' '){
    //Find the Index
    int index  = temp[temp.size()-1]-'0';
    //Remove the last Word from String
    temp.pop_back();
    //Add The String int the ans Array
    ans[index] = temp;
    temp.clear();
    count++;
  }else{
    temp+=s[i];
  }
 }


 // Edge Case the Last Word is left Inside the temp
 //Remove last Char
 int index = temp[temp.size()-1]-'0';
 temp.pop_back();
 ans[index] = temp;
 temp.clear();
count++;

 //Iterate to Form The String
 string result = "";
//  for(string &s:ans){
//     if (s!="")
//     {
//       result =  result + s + " ";
//     }
//  }


for (int i = 1; i <= count; i++)
{
  result += (ans[i]+" ");
}


 //Remove the Extra Space
 result.pop_back();

 cout<<result<<endl;


 return 0;
}
