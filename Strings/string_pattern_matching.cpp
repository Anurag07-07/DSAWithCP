#include<bits/stdc++.h>
using namespace std;

int main(){
  string text;cin>>text;
  string pattern;cin>>pattern;
  
  int n = text.length();
  int m = pattern.length();
  //Iterate Over Text and Find the First Char where pattern and text start matches
  for(int i = 0;i<=n-m;i++){
    int first  = i;
    int second = 0;
    while(second<m){
      //If Matches move both the Pointer
      if(text[first]==pattern[second]){
        first++;
	second++;
      }else{
        break;
      }
    }

    //If I crosses the limit of pattern 
    if(second==m){
      cout<<i<<endl;
      break;
    }
  }
  return 0;
}
