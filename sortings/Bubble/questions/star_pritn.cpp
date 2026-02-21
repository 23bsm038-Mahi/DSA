#include <iostream>
using namespace std;

int main()
{
  int n;
  cin >> n;

  for (int i = 1; i <= n; i++)
  {
    // spaces
    for (int s = 1; s <= n - i; s++)
    {
      cout << " ";
    }

    // hashes
    for (int h = 1; h <= i; h++)
    {
      cout << "#";
    }

    cout << endl;
  }

  return 0;
}
