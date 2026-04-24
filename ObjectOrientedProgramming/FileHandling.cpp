#include<bits/stdc++.h>
#include<fstream>
using namespace std;
int main(int argc, char const *argv[])
{
  // ofstream fout;  //Create an Object
  // fout.open("a.txt");  //Create File if not present and then open it 

  // fout<<"Hello IDK"; //Write Inside the File

  // //Close the File
  // fout.close(); //Release the Resources 


  // ifstream fin;
  // //Open the file
  // fin.open("a.txt");
  // //Read the file char by char
  // char c;
  // c = fin.get();
  // while (!fin.eof())  //eof means end of file
  // {
  //   cout<<c;
  //   c = fin.get(); //To read spaces  
  // }

  // fin.close();

  // vector<int> arr(5);
  // cout<<"Enter the Input";
  // for (int i = 0; i < 5; i++)
  // cin>>arr[i];

  // //Open the File
  // ofstream fout;
  // fout.open("zero.txt");
  // fout<<"Original Data\n";

  // for(int i = 0;i<5;i++){
  //   fout<<arr[i]<<" ";
  // }

  // fout<<"\nSorted Data\n";
  
  // sort(arr.begin(),arr.end());
  
  // for(int i = 0;i<5;i++){
  //   fout<<arr[i]<<" ";
  // }

  // fout.close();

  ofstream fout;
  fout.open("z1.txt");
  fout<<"Hello ABC\n";
  fout<<"Hello XYZ\n";
  fout<<"Hello WUV\n";
  fout.close();

  ifstream fin;
  fin.open("z1.txt");

  string line;
  while (getline(fin,line))  //Read the line using fin and store it inside the line
  {
    cout<<line<<endl;
  }

  fin.close();
  return 0;
}
