#include <iostream>
using namespace std;

int array[5] = {9, 4, 7, 1, 5};
int n = 5;

void merge(int p, int q, int r)
{
  int n1 = q - p + 1;
  int n2 = r - q;
  int array1[n1], array2[n2];
  for (int i = 0; i < n1; i++)
  {
    array1[i] = array[p + i];
  }
  for (int j = 0; j < n2; j++)
  {
    array2[j] = array[q + 1 + j];
  }
  int i, j, k;
  i = 0;
  j = 0;
  k = p;
  while (i < n1 && j < n2)
  {
    if (array1[i] <= array2[j])
    {
      array[k] = array1[i];
      i++;
    }
    else
    {
      array[k] = array2[j];
      j++;
    }
    k++;
  }
  while (i < n1)
  {

    array[k] = array1[i];
    i++;
    k++;
  }
  while (j < n2)
  {

    array[k] = array2[j];
    j++;
    k++;
  }
}

void merge_sort(int l, int r)
{
  if (l < r)
  {
    int m = (l + r) / 2;  // divide
    merge_sort(l, m);     // conquer (left)
    merge_sort(m + 1, r); // conquer (right)
    merge(l, m, r);       // combine
  }
}
void print()
{
  for (int i = 0; i < n; i++)
  {
    cout << array[i] << endl;
  }
}
int main()
{
  cout << "Before Sorting:\n";
  print();

  merge_sort(0, n - 1); // 0 asign left,n-1 assign right

  cout << "\nAfter Sorting:\n";
  print();
  return 0;
}
