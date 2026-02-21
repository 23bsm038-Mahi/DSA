#include <iostream>
using namespace std;
int array[10], n, x;
int BinarySearch(int low, int high)
{
  while (low <= high)
  {
    int mid = (low + high) / 2;
    if (array[mid] == x)
    {
      return mid;
    }
    else if (array[mid] > x)
    {
      high = mid - 1;
    }
    else if (array[mid] < x)
    {
      low = mid + 1;
    }
  }
  return -1;
}
int main()
{
  cout << "Enter size: ";
  cin >> n;
  cout << "enter array: ";
  for (int i = 0; i < n; i++)
  {
    cin >> array[i];
  }
  cout << "enter number to search: ";
  cin >> x;
  int result = BinarySearch(0, n - 1);
  if (result == -1)
  {
    cout << "element not found";
  }
  else
  {
    cout << "element found at index: " << result;
  }
}
