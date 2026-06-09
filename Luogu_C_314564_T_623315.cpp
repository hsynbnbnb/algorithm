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
    int n, x;
    cin >> n >> x;
    vector<int> a(n);
    if (n == 1)
    {
      cout << "Win" << '\n';
      continue;
    }
    for (int i = 0; i < n; i++)
      cin >> a[i];
    int flag = 1;
    for (int i = 1; i < n; i++)
    {
      if (a[i] - a[i - 1] > 1 || a[i - 1] - a[i] > x)
      {
        cout << "Lose" << '\n';
        flag = 0;
        break;
      }
    }
    if (flag)
      cout << "Win" << '\n';
  }
  // your code
  return 0;
}
