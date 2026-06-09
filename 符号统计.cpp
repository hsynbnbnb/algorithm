#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 7;
int sum[N][26];
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n, q;
  cin >> n >> q;
  string s;
  cin >> s;
  s = "s" + s;
  for (int i = 1; i <= n; i++)
  {
    for (int j = 0; j < 26; j++)
    {
      sum[i][j] = sum[i - 1][j];
    }
    sum[i][s[i] - 'a']++;
  }
  while (q--)
  {
    int l, r;
    int x = 0, y = 0;
    cin >> l >> r;
    for (int i = 0; i < 26; i++)
    {
      int temp = sum[r][i] - sum[l - 1][i];
      if (temp % 2 == 0)
        x++;
      else
        y++;
    }
    cout << x << " " << y << '\n';
  }
  return 0;
}