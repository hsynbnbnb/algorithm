#include <bits/stdc++.h>
using namespace std;
string s;
int memo[1005][1005];
int dfs(int l, int r)
{
  if (l > r)
  {
    return 0;
  }
  if (l == r)
  {//版本1
    return 1;
  }
  int &res = memo[l][r];
  if (res != -1)
  {
    return res;
  }
  if (res)
    if (s[l] == s[r])
    {
      return res = dfs(l + 1, r - 1) + 2;
    }
    else
    {
      return res = max(dfs(l + 1, r), dfs(l, r - 1));
    }
}
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> s;
  int n = s.size();
  memset(memo, -1, sizeof(memo));
  cout << n - dfs(0, n - 1);
  // your code
  return 0;
}