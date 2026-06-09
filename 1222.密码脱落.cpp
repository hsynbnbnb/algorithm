// 性质
#include <bits/stdc++.h>
using namespace std;
string s;
int dfs(int i, int j)
{
  if (i > j)
  {
    return 0; // 比如 aa ,
  }
  if (i == j)
    return 1;
  if (s[i] == s[j])
  {
    return dfs(i + 1, j - 1) + 2;
  }
  else
  {
    // return max(dfs(i + 1, j), dfs(i, j - 1)) + 1;
    return max(dfs(i + 1, j), dfs(i, j - 1));
  }
}
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> s;
  int n = s.size();
  cout << n - dfs(0, n - 1);
  // your code
  return 0;
}
