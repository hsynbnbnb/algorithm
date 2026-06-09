#include <bits/stdc++.h>
using namespace std;
int main()
{
  int n;
  cin >> n;
  vector<int> a(n + 1, 0);
  vector<int> right(n + 1, 0);
  long long ans = 0;
  stack<int> s;
  int mx = -1;
  int index;
  for (int i = 1; i <= n; i++)
  {
    cin >> a[i];
    if (a[i] > mx)
    {
      mx = a[i];
      index = i;
    }
  }
  for (int i = n; i >= 1; i--)
  {
    while (!s.empty() && a[s.top()] < a[i])
      s.pop();
    right[i] = s.empty() ? 0 : s.top();
    s.push(i);
  }
  for (int i = 1; i <= n; i++)
    cout << right[i] << " ";
  // for (int i = 1; i <= n; i++)
  // {
  //   if (right[i] == 0)
  //   {
  //     ans += n - i;
  //   }
  //   else
  //   {
  //     ans += (right[i] - i - 1);
  //   }
  // }
  cout << ans;
  return 0;
}