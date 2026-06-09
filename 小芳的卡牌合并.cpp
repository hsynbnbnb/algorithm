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
    int x;
    cin >> x;
    if ((x & (x - 1)) == 0)
      cout << "Fang" << '\n';
    else
      cout << "Ben" << '\n';
  }
  // your code
  return 0;
}