#include <iostream>
using namespace std;

int main()
{
  int arr[10] = {10, 20, 30, 40, 50};
  int n = 5; // current size

  int pos;
  cout << "Enter position to delete (1 to " << n << "): ";
  cin >> pos;

  // shift elements to left
  for (int i = pos - 1; i < n - 1; i++)
  {
    arr[i] = arr[i + 1];
    for (int j = 0; j < n; j++)
    {
      cout << arr[j] << " ";
    }
    cout << endl;
  }

  n--; // size reduce

  // print array after deletion
  cout << "Array after deletion: ";
  for (int i = 0; i < n; i++)
  {
    cout << arr[i] << " ";
  }

  return 0;
}
