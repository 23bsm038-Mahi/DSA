// Example 1:
// Input: N = 5, array[] = {1,2,3,4,5}
// Output: True.
// Explanation: The given array is sorted i.e Every element in the array is smaller than or equals to its next values, So the answer is True.

// Example 2:
// Input: N = 5, array[] = {5,4,6,7,8}
// Output: False.
// Explanation: The given array is Not sorted i.e Every element in the array is not smaller than or equal to its next values, So the answer is False.
// Here element 5 is not smaller than or equal to its future element
#include <iostream>
using namespace std;
int main()
{
  int arr[100], temp, n, i;
  bool isSorted = true;
  cout << "enter total number of values: " << endl;
  cin >> n;
  cout << "enter your value:" << " " << endl;
  for (int i = 0; i < n; i++)
  {
    cin >> arr[i];
  }

  for (int i = 0; i < n - 1; i++)
  {
    if (arr[i] > arr[i + 1])
    {
      isSorted = false;
      break;
    }
  }

  if (isSorted)
    cout << "True (sorted)";
  else
    cout << "False (not sorted)";

  return 0;
}
