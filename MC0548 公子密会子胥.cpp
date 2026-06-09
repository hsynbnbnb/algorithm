#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 5;
int pre[N];
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(0);
  cout.tie(0);
  int n;
  cin >> n;
  vector<int> a(n + 1);
  for (int i = 1; i <= n; i++)
  {
    cin >> a[i];
  }
  pre[1] = a[1];
  for (int i = 2; i <= n; i++)
  {
    pre[i] = min(pre[i - 1], a[i]);
  }
  for (int i = 1; i <= n; i++)
  {
    cout << pre[i] << " ";
  }
  return 0;
}