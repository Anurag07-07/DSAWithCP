#include <bits/stdc++.h>
using namespace std;

class DynamicArray
{
private:
  int *arr;
  int cap;
  int sz;

private:
  void resize(int newCapacity)
  {
    int *newArr = new int[newCapacity];
    for (int i = 0; i < sz; i++)
    {
      newArr[i] = arr[i];
    }
    delete[] arr;
    arr = newArr;
    cap = newCapacity;
  }

public:
  DynamicArray() : cap(4), sz(0)
  {
    arr = new int[cap];
  }

  ~DynamicArray()
  {
    delete[] arr;
  }

  int get(int index)
  {
    if (index < 0 || index >= sz)
    {
      throw out_of_range("Index is not valid");
    }
    return arr[index];
  }

  // Insert the element at any position
  void insert(int pos, int element)
  {
    if (pos < 0 || pos >= sz)
    {
      throw out_of_range("Invalid Index");
    }

    if (sz == cap)
    {
      resize(cap * 2);
    }

    // Shift the element
    for (int i = sz; i > pos; i++)
    {
      arr[i] = arr[i - 1];
    }

    arr[pos] = element;
    sz++;
  }

  // Set the Element
  void set(int i, int val)
  {
    if (i < 0 || i >= sz)
    {
      throw out_of_range("Insertion is not possible");
    }
    arr[i] = val;
  }

  int size()
  {
    return sz;
  }

  int capacity()
  {
    return cap;
  }

  // Push back = add element in the last
  void push_back(int element)
  {
    if (sz == cap)
    {
      // Increase the capacity
      cap = cap * 2;
      // Create a new arr with that size
      int *newArr = new int[cap];

      // Insert all the element
      for (int i = 0; i < sz; i++)
      {
        newArr[i] = arr[i];
      }
      delete[] arr;
      arr = newArr;
    }
    arr[sz++] = element;
  }

  void deleteAtIndex(int index)
  {
    if (index < 0 || index > sz)
    {
      throw out_of_range("Invalid Index");
    }

    for (int i = index; i < sz - 1; i++)
    {
      arr[i] = arr[i + 1];
    }

    sz--;

    if (sz > 0 && sz == cap / 4)
    {
      resize(cap / 2);
    }
  }

  void swap(int i, int j)
  {
    int temp = arr[i];
    arr[i] = arr[j];
    arr[j] = temp;
  }

  void printOneDArray(DynamicArray arr)
  {
    for (int i = 0; i < arr.size(); i++)
    {
      cout << arr.get(i) << " ";
    }
  }
};

void SepreateZeroandOne(DynamicArray nums)
{
  int n = nums.size();
  int i = 0;
  int j = n - 1;

  while (i < j)
  {
    if (nums.get(i) == 0)
    {
      i++;
    }
    else
    {
      if (nums.get(j) == 1)
      {
        j--;
      }
      else
      {
        nums.swap(i, j);
        i++;
        j--;
      }
    }
  }
  // sort(nums.begin(),nums.end(),[](vector<int>& a,vector<int>& b){
  //   return a[1]>b[1];
  // })

  nums.printOneDArray(nums);

  
}

void TwoSum(DynamicArray nums, int target)
{
  int n = nums.size();
  int start = 0;
  int end = n - 1;
  DynamicArray ans;

  while (start < end)
  {
    int sum = nums.get(start) + nums.get(end);
    if (sum == target)
    {
      ans.push_back(start + 1);
      ans.push_back(end + 1);
      break;
    }
    else if (sum > target)
    {
      end--;
    }
    else
    {
      start++;
    }
  }
  ans.printOneDArray(ans);
}

bool DivideIntoEqualSum(vector<int> nums){

  int n = nums.size();
  int totalSum = accumulate(nums.begin(),nums.end(),0);
  int sum = 0;
  for (int i = 0; i < n-1; i++)
  {
    sum+=nums[i];
    int right = totalSum-sum;
    if (right==sum)
    {
      return true;
    }
    
  }
  return false;
} 



void MaximumDifference(vector<int> A) {
      int n = A.size();
    vector<int> smax(n,0);
    smax[n-1] = 0;
    for(int i = n-2;i>=0 ;i--){
        smax[i] = max(A[i+1],smax[i+1]);
    }

    int maxi = INT_MIN;
    
    for (int i = 0; i < A.size(); i++)
    {
      maxi = max(maxi,abs(A[i]-smax[i]));
    }
    
    cout<<maxi<<endl;

    }


bool pairWithGivenDifference(vector<int> nums, int target)
{

  sort(nums.begin(),nums.end());
  int i = 0;
  int j = 1;
  int n = nums.size();
  while (j < n)
  {
    int diff = nums[j] - nums[i];
    if (diff == target)
    {
      return 1;
    }
    else if (diff < target)
    {
      j++;
    }
    else
    {
      i++;
      if (i == j)
      {
        j = i + 1;
      }
    }
  }
  return 0;
}

int main(int argc, char const *argv[])
{

  int n;
  cin >> n;
  vector<int> arr(n);
  for (int i = 0; i < n; i++)
  {
    int val;
    cin >> val;
    arr.push_back(val);
  }

  // SepreateZeroandOne(arr);
  // TwoSum(arr,22);
  // cout << pairWithGivenDifference(arr, 45);
  cout << DivideIntoEqualSum(arr);
  return 0;
}
