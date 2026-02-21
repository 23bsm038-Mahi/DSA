// Remove Duplicates in-place from Sorted Array
#include <iostream>
using namespace std;
int main()
{
  int arr[100], temp, n, i;

  cout << "enter total number of values: " << endl;
  cin >> n;
  cout << "enter your value:" << " " << endl;
  for (int i = 0; i < n; i++)
  {
    cin >> arr[i];
  }

  // prepare a index new
  int k = 0;
  for (int i = 0; i < n; i++)
  {
    if (i == 0 || arr[i] != arr[i - 1])
    {
      arr[k] = arr[i];
      k++;
    }
  }
  n = k;

  cout << "The array elements are: " << endl;
  for (int i = 0; i < n; i++)
  {
    cout << arr[i] << endl;
  }

  return 0;
}