#include <iostream>
using namespace std;

int main()
{
  int n;
  cin >> n;

  int matrix[n][n];
  int sum1 = 0, sum2 = 0;

  for (int i = 0; i < n; i++)
  {
    for (int j = 0; j < n; j++)
    {
      cin >> matrix[i][j];

      if (i == j)
        sum1 += matrix[i][j];

      if (i + j == n - 1)
        sum2 += matrix[i][j];
    }
  }

  int diff;
  if (sum1 > sum2)
    diff = sum1 - sum2;
  else
    diff = sum2 - sum1;

  cout << diff;
  return 0;
}
