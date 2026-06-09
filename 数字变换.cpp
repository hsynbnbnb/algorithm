#include <bits/stdc++.h>
using namespace std;
int ans[50000];
int f(int x, int k)
{
  return ((x * x + k * k) % 8) ^ k;
}
int g(int x, int k)
{
  int c = x & 7;
  int b = (x >> 3) & 7;
  int a = (x >> 6) & 7;
  int b1 = c ^ f(b, k);
  int c1 = a ^ f(c, k);
  return (b << 6) | (b1 << 3) | (c1);
}
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n, m;
  cin >> n >> m;
  vector<int> a(m);
  for (int i = 0; i < m; i++)
    cin >> a[i];
  // ‘§¥¶¿Ì
  for (int i = 0; i <= (1 << 9) - 1; i++)
  {
    int temp = i;
    for (int j = 0; j < m; j++)
    {
      temp = g(temp, a[j]);
    }
    ans[temp] = i;
  }
  while (n--)
  {
    int x;
    cin >> x;
    cout << ans[x] << " ";
  }
  return 0;
}
