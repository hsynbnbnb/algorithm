#include <bits/stdc++.h>
using namespace std;
vector<int> a;
vector<int> b;
long long res = 0;
void dfs(int l, int r)
{
  if (l == r)
    return;
  int mid = (l + r) / 2;
  dfs(l, mid);
  dfs(mid + 1, r);
  int k = l, i = l, j = mid + 1;
  while (i <= mid && j <= r)
  {
    if (a[i] <= a[j])
      b[k++] = a[i++];
    else
      b[k++] = a[j++], res += mid - i + 1;
  }
  while (i <= mid)
    b[k++] = a[i++];
  while (j <= r)
    b[k++] = a[j++];
  for (int i = l; i <= r; i++)
    a[i] = b[i];
}
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n;
  cin >> n;
  a.resize(n);
  b.resize(n);
  for (int i = 0; i < n; i++)
    cin >> a[i];
  dfs(0, n - 1);
  cout << res;
  return 0;
}
