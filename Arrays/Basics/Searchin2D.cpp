#include<bits/stdc++.h>
using namespace std;

bool searchMatrix(vector<vector<int>> matrix,int target){
  int n = matrix.size();
  int m = matrix[0].size();
  int start = 0;
  int end = n*m-1;

  while (start<=end)
  {
    int mid = start+(end-start)/2;
    int row = mid/n;
    int col = mid%n;
    int value = matrix[row][col];
    if (value==target)
    {
      return true;
    }else if (value>target)
    {
      end = mid-1;
    }else{
      start = mid+1;
    }
  }
  return false;  
}


int main(int argc, char const *argv[])
{
  vector<vector<int>> matrix = {
    {1, 3, 5, 7},
    {10,11,16,20},
    {23,30,34,60}
  };

  int target = 5;

  if (searchMatrix(matrix,target))
  {
    cout<<"Present"<<endl;
  }else{
    cout<<"Not present"<<endl;
  }
  return 0;
}
