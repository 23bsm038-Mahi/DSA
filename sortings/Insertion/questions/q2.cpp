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
  for (int i = 1; i < n; i++)
  {
    int key = arr[i];
    int j = i - 1;

    while (j >= 0 && arr[j] > key)
    {
      arr[j + 1] = arr[j];

      j--;
    }
    
    arr[j + 1] = key;
    // final print after insertion
  for (int k = 0; k < n; k++)
  {
    cout << arr[k] << " ";
  }
  cout<<endl;
  }

  

  return 0;
}
