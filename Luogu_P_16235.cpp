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
    int n;
    cin >> n;
    long long sum = 0;
    vector<int> a(n);
    a.assign(n, 0);
    for (int i = 0; i < n; i++)
    {
      cin >> a[i];
      sum += a[i];
    }
    if (sum % 5 != 0)
    {
      cout << 'F' << '\n';
      continue;
    }
    int flag = 1;
    for (int i = 0; i < n; i++)
    {
      if (a[i] > sum / 5)
      {
        flag = 0;
        cout << 'F' << '\n';
        break;
      }
    }
    if (flag)
    {
      cout << 'T' << '\n';
    }
  }
  // your code
  return 0;
}