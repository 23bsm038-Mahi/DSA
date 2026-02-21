#include <iostream>
using namespace std;

int n;
int array[100];

void bubblesort()
{
  int totalSwaps = 0;

  for (int i = 0; i < n - 1; i++)
  {
    int numSwaps = 0;

    for (int j = 0; j < n - i - 1; j++)
    {
      if (array[j] > array[j + 1])
      {
        int temp = array[j];
        array[j] = array[j + 1];
        array[j + 1] = temp;

        numSwaps++;
        totalSwaps++;
      }
    }

    if (numSwaps == 0)
    {
      break; // already sorted
    }
  }

  cout << "Array is sorted in " << totalSwaps << " swaps." << endl;
}

void print()
{
  for (int i = 0; i < n; i++)
  {
    cout << array[i] << " ";
  }
  cout << endl;
}

int main()
{
  cout << "Enter number of elements: ";
  cin >> n;

  cout << "Enter array elements: ";
  for (int i = 0; i < n; i++)
  {
    cin >> array[i];
  }

  bubblesort();

  cout << "Sorted array: ";
  print();

  cout << "First element: " << array[0] << endl;
  cout << "Last element: " << array[n - 1] << endl;

  return 0;
}
