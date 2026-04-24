#include<bits/stdc++.h>
using namespace std;

class Solution{
  public:
    void print(vector<vector<int>> nums){
        for (int i = 0; i < nums.size(); i++)
        {
          for (int j = 0; j < nums[0].size(); j++)
          {
            cout<<nums[i][j]<<" ";
          }
          cout<<endl; 
        }
    }

    void wave(vector<vector<int>> matrix){
      int row = matrix.size();
      int col = matrix[0].size();
      for (int i = 0; i < col; i++)
      {
        if (col%2==0)
        {
          for (int j = 0; j < row; j++)
          {
            cout<<matrix[j][i]<<" ";
          }
          
        }else{
          for (int j = row-1; j >= 0; j--)
          {
            cout<<matrix[j][i]<<" ";
          }
        }
        
        cout<<endl;
      }
    }

    void SpiralGeneration(int n){

      vector<vector<int>> matrix(n,vector<int>(n,0));
      int count = 0;
      int top = 0;
      int bottom = n-1;
      int left = 0;
      int right = n-1;
      while (top<=bottom && left<=right)
      {
        for (int i = left; i <= right; i++)
        matrix[top][i] = count++;
        top++;

        for (int i = top; i <= bottom; i++)
        matrix[i][right] = count++;
        right--;

        if(top<=bottom){
          for (int i = right; i >=left; i--)
          matrix[bottom][i] = count++;
          bottom--;
        }

        if(left<=right){
          for (int i = bottom; i >=top; i--)
          matrix[i][left] = count++;
          left++;
        }
      }
      print(matrix);
    }
};


int main(int argc, char const *argv[])
{
  vector<vector<int>> matrix{{1,2,3},{4,5,6},{7,8,9}};
  Solution s;
  // s.wave(matrix);
  s.SpiralGeneration(5);
  return 0;
}
