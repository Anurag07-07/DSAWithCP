#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
  vector<vector<int>> matrix1{{1,2},{3,4}};
  vector<vector<int>> matrix2{{5,6},{7,8}};
  int n = matrix1.size();
  int m = matrix1[0].size();

  int p = matrix2.size();
  int q = matrix2[0].size();

  //Brute
  vector<vector<int>> matrix3(n,vector<int>(q,0));

  // for (int i = 0; i < m; i++)
  // {
  //   for (int j = 0; j < p; j++)
  //   {
  //     matrix3[i][j] = 0;
  //     for (int k = 0; k < q; k++)
  //     {
  //       matrix3[i][j] += matrix1[i][k]*matrix2[k][j];
  //     }
      
  //   }
    
  // }

  // for (int i = 0; i < matrix3.size(); i++)
  // {
  //   for (int j = 0; j < matrix3[0].size(); j++)
  //   {
  //     cout<<matrix3[i][j]<<" ";
  //   }
  //   cout<<endl;
  // }
  
  for (int i = 0; i < m; i++)
  {
    for (int k = 0; k < q; k++)
    {
      for (int j = 0; j < p; j++)
      {
          matrix3[i][j] += matrix1[i][k]*matrix2[k][j];
      }
      
    }
    
  }

  for (int i = 0; i < matrix3.size(); i++)
  {
    for (int j = 0; j < matrix3[0].size(); j++)
    {
      cout<<matrix3[i][j]<<" ";
    }
    cout<<endl;
  }
  
  
  return 0;
}
