#include<bits/stdc++.h>
using namespace std;
// void brute(vector<int> arr,int target){
//   int n = arr.size();
//   vector<int> ans;
//   for (int i = 0; i < n; i++)
//   {
//     for (int j = i; j < n; j++)
//     {
//       if (arr[i]+arr[j]==target)
//       {
//         ans.push_back(i);
//         ans.push_back(j);
//         break;
//       }
      
//     }
    
//   }


//   for(int x:ans){
//     cout<<x<<" ";
//   }
  
// }

void optimal(vector<int> arr,int target){
  int n = arr.size();
  unordered_map<int,int> mp;
  vector<int> ans;
  for (int i = 0; i < n; i++)
  {
    int left = target-arr[i];
    if (mp.count(left))
    {
      ans.push_back(mp[left]);
      ans.push_back(i);
      break;
    }
    mp.insert({arr[i],i});
  }


  for(int x:ans){
    cout<<x<<" ";
  }
  
}
int main(int argc, char const *argv[])
{
  vector<int> nums{2,7,11,15};
  int target = 9;
  // brute(nums,target);
  optimal(nums,target);
  return 0;
}
