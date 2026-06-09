#include <bits/stdc++.h>
using namespace std;
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int t;
  cin >> t;
  while (t--)
  {
    long long n, x, y;
    cin >> n >> x >> y;
    if (x > y)
    {
      cout << 0 << '\n';
      continue;
    }
    cout << y - x + 1 << '\n';
  }
  // your code
  return 0;
}