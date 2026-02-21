#include <iostream>
using namespace std;

int main()
{
  int array[10], n, pos, x, i;

  cout << "Enter size of an array: ";
  cin >> n;

  cout << "Enter array elements: ";
  for (i = 0; i < n; i++)
  {
    cin >> array[i];
  }

  cout << "Enter location: ";
  cin >> pos;

  cout << "Enter the value to insert: ";
  cin >> x;

  for (i = n; i > pos - 1; i--)
  {
    array[i] = array[i - 1];
  }
  array[pos - 1] = x;
  n++;

  cout << "Array after insertion:\n";
  for (i = 0; i < n; i++)
  {
    cout << array[i] << endl;
  }

  return 0;
}
