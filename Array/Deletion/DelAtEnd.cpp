#include <iostream>
using namespace std;
int main()
{
  int array[10], n = 5;
  cout << "enter array size: ";
  cin >> n;
  cout << "enter array elements: ";

  for (int i = 0; i < n; i++)
  {
    cin >> array[i];
  }
  n--;

  cout << "enter element after delete: " << endl;
  for (int i = 0; i < n; i++)
  {
    cout << array[i] << endl;
  }
}