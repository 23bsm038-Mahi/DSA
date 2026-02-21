#include <iostream>
using namespace std;

int n;
int a[1000];

// custom partition to get: 3 2 4 5 7
void partition_once()
{
  int pivot = a[0]; // first element as pivot (4)
  int idx = 0;

  for (int i = 1; i < n; i++) // iska explaination
  // Array ko left se right scan karte hain
  // Pivot ke baad ke elements check hote hain
  {
    if (a[i] < pivot)
    {
      int temp = a[i];

      // right shift elements
      for (int j = i; j > idx; j--)
      {
        a[j] = a[j - 1];
        // Beech ke elements ko right shift karte hain
        // Taaki temp ke liye jagah ban jaaye
      }

      a[idx] = temp;
      idx++;
      // Chhota element left side me daal diya
      // idx++ → next position ke liye
    }
  }
}

void input()
{
  for (int i = 0; i < n; i++)
    cin >> a[i];
}

void print()
{
  for (int i = 0; i < n; i++)
    cout << a[i] << " ";
}

int main()
{
  cin >> n;
  input();

  // 🔥 only one custom partition
  partition_once();

  print();
  return 0;
}
