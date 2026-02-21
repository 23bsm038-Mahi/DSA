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
  for (int i = 0; i < n - 1; i++)
  {

    array[i] = array[i + 1];
    for (int j = 0; j < n; j++)
    {
      cout << array[j]<<endl;;
    }
    cout << endl;
  }
  n--;
  cout << "enter element after delete: " << endl;
  for (int i = 0; i < n; i++)
  {
    cout << array[i] << endl;
  }
}