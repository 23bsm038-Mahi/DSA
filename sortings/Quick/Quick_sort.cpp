#include <iostream>
using namespace std;

int a[5] = {9, 4, 7, 1, 5}, n = 5;

int partition(int low, int high) // low,high index number show
{
  int pivot = a[high]; // last element
  int i = low - 1;

  for (int j = low; j < high; j++)
  {
    if (a[j] <= pivot)
    {
      i++;
      int temp = a[i];
      a[i] = a[j];
      a[j] = temp;
    }
  }

  int temp = a[i + 1];
  a[i + 1] = a[high];
  a[high] = temp;

  return i + 1;
}

void quicksort(int low, int high)
{
  if (low < high)
  {
    int p = partition(low, high);
    quicksort(low, p - 1);
    quicksort(p + 1, high);
  }
}

void print()
{
  for (int i = 0; i < n; i++)
    cout << a[i] << endl;
}

int main()
{
  cout << "Before Sorting:\n";
  print();

  quicksort(0, n - 1);

  cout << "After Sorting:\n";
  print();

  return 0;
}
