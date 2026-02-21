#include <iostream>
using namespace std;

int n = 5, a[5] = {9, 4, 7, 1, 5};

void selectionsort()
{
  for (int i = 0; i < n - 1; i++) // 4 iterations perform
  {
    int min = i; // jo value i ki hogi wahi min ki hogi
    for (int j = i + 1; j < n; j++)
    {
      if (a[j] < a[min])
      {
        min = j;
      }
    }
    if (min != i)
    {
      // swap
      int temp = a[min];
      a[min] = a[i];
      a[i] = temp;
    }
  }
}

void print()
{
  for (int k = 0; k < n; k++)
  {
    cout << a[k] << endl;
  }
}

int main()
{

  cout << "Before Sorting:" << endl;
  print();

  selectionsort();

  cout << "After Sorting:" << endl;
  print();

  return 0;
}
