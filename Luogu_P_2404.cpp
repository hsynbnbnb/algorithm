#include <bits/stdc++.h>
using namespace std;
int n;
vector<int> a;
void dfs(int x, int sum)
{
  if (sum > n)
    return;
  if (sum == n)
  {
    for (int i = 0; i < a.size() - 1; i++)
    {
      cout << a[i] << "+";
    }
    cout << a[a.size() - 1] << '\n';
    return;
  }
  for (int i = x; i < n; i++)
  {
    a.push_back(i);
    dfs(i, sum + i);
    a.pop_back();
  }
}
int main()
{
  cin >> n;
  // for (int i = 1; i <= n / 2; i++)
  // {
  //   dfs(i, 0);
  // }
  dfs(1, 0);
  return 0;
}