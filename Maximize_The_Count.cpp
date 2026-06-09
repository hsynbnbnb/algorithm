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
    vector<int> a(n + 1);
    for (int i = 1; i <= n; i++)
    {
      cin >> a[i];
    }
    vector<int> s(n + 1);
    for (int i = 1; i <= n; i++)
    {
      s[i] = i - a[i];
    }
    // 寻找一个数组里同一个元素的最长子序列
    unordered_map<int, int> mp;
    for (int i = 1; i <= n; i++)
    {
      mp[s[i]]++;
    }
    int mx = INT_MIN;
    for (auto &p : mp)
    {
      mx = max(mx, p.second);
    }
    cout << mx << '\n';
  }
  // your code
  return 0;
}
