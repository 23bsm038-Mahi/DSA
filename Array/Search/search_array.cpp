#include <iostream>
using namespace std;

int main()
{
  int arr[] = {10, 20, 30, 40, 50};
  int n = 5;
  int x;

  cout << "Enter number to search: ";
  cin >> x;

  for (int i = 0; i < n; i++)
  {
    if (arr[i] == x)
    {
      cout << "Found at index " << i;
      return 0;
    }
  }

  cout << "Not found";
}
