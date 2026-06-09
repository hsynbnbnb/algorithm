#include <bits/stdc++.h>
using namespace std;
void dfs(int n)
{
  if (n == 0)
    return;
  for (int i = 14; i >= 0; i--)
  {
    if (pow(2, i) > n)
      continue;
    cout << "2(" << i << ")";
    dfs(n - pow(2, i));
  }
}
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n;
  cin >> n;
  dfs(n);
  // your code
  return 0;
}