#include <bits/stdc++.h>
using namespace std;
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n, m;
  cin >> n >> m;
  vector<vector<char>> grid(n, vector<char>(m));
  for (int i = 0; i < n; i++)
  {
    for (int j = 0; j < m; j++)
    {
      cin >> grid[i][j];
    }
  }
  long long ans = 0;
  for (int j = 0; j < m; j++)
  {
    int cnt[26] = {0};
    for (int i = 0; i < n; i++)
    {
      cnt[grid[i][j] - 'a']++;
    }
    int cnt2 = 0;
    for (int i = 0; i < 26; i++)
    {
      cnt2 += cnt[i];
    }
    for (int i = 0; i < 26; i++)
    {
      ans += 1LL * cnt[i] * (cnt2 - cnt[i]);
    }
  }
  cout << ans / 2;
  // your code
  return 0;
}