#include <iostream>
using namespace std;
int main()
{
  int arr[100], temp, n;
  cout << "enter total number of values: " << endl;
  cin >> n;
  cout << "enter your value:" << " " << endl;
  for (int i = 0; i < n; i++)
  {
    cin >> arr[i];
  }

  for (int i = 0; i < n; i++)
  {
    for (int j = i; j < n; j++)
    {
      if (arr[i] > arr[j])
      {

        temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
      }
    }
  }
  if (n == 0 || n == 1)
    cout << -1 << " " << -1 << endl;
  else
  {
    cout << "2nd largest element " << arr[n - 2] << endl;
    cout << "2nd smallest element " << arr[1] << endl;
  }
}
