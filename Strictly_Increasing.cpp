#include <bits/stdc++.h>
using namespace std;
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n;
  cin >> n;
  long long cur = -1;
  for (int i = 0; i < n; i++)
  {
    int x;
    cin >> x;
    long long c = (x - 1) / 2;
    if (cur < c)
    {
      cur++;
    }
    else if (cur < x)
    {
      cur = x;
    }
    else
    {
      cout << "NO";
      return 0;
    }
  }
  cout << "YES";
  // your code
  return 0;
}