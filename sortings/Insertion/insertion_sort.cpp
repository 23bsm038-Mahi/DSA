#include <iostream>
using namespace std;

int array[5] = {9, 4, 7, 1, 5}, n = 5;

void insertionsort()
{
  for (int i = 1; i < n; i++) // we assume i=0 is sorted
  {
    int key = array[i]; // key is used to store the value
    int j = i - 1;

    while (j >= 0 && array[j] > key)
    {
      array[j + 1] = array[j];//key mai store isliye kr rhe h kyuki overwrite n ho
      j--; // piche compare kr rhe h n
    }
    array[j + 1] = key;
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
  cout << "Before Sorting array Elements are: " << endl;
  print();

  insertionsort();

  cout << "After sorting array elements are: " << endl;
  print();
}
