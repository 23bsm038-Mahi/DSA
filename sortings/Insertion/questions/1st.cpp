#include <iostream>
using namespace std;

int main()
{
  int n;
  cin >> n;

  int arr[1000];
  for (int i = 0; i < n; i++)
  {
    cin >> arr[i];
  }

  int key = arr[n - 1];
  int j = n - 2;

  while (j >= 0 && arr[j] > key)
  {
    arr[j + 1] = arr[j];

    // print after each shift
    for (int k = 0; k < n; k++)
    {
      cout << arr[k] << " ";
    }
    cout << endl;

    j--;
  }

  arr[j + 1] = key;

  // final print after insertion
  for (int k = 0; k < n; k++)
  {
    cout << arr[k] << " ";
  }

  return 0;
}
