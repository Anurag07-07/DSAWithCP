#include<bits/stdc++.h>
using namespace std;

void printArray(vector<vector<int>>& nums){
  for (int i = 0; i < nums.size(); i++)
  {
    for (int j = 0; j < nums[0].size(); j++)
    {
      cout<<nums[i][j]<<" ";
    }
    cout<<endl;
  }
  
}

void transpose2(vector<vector<int>> matrix){
  int n = matrix.size();
  int m = matrix[0].size();
  vector<vector<int>> trans(m,vector<int>(n,0));

  for (int i = 0; i < n; i++)
  {
    for (int j = 0; j < m; j++)
    {
      trans[j][i] = matrix[i][j];
    }
    
  }
  printArray(trans);
}

void tranpose1(vector<vector<int>>& matrix){
  for (int i = 0; i < matrix.size(); i++)
  {
    for (int j = i+1; j < matrix[0].size(); j++)
    {
      swap(matrix[i][j],matrix[j][i]);
    }
    
  }
  
  printArray(matrix);
}
int main(int argc, char const *argv[])
{
  vector<vector<int>> nums{{1,4,7},
         {2,5,8},
         {3,6,9}};
        //  transpose(nums);
         tranpose1(nums);
  return 0;
}
