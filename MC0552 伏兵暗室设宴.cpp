#include <bits/stdc++.h>
using namespace std;
const int N = 5005;
long long C[N][N];
const int mod = 1e9 + 7;
void init()
{
  for (int i = 0; i <= 5001; i++)
  {
    C[i][0] = C[i][i] = 1;
    for (int j = 1; j < i; j++)
    {
      C[i][j] = (C[i - 1][j] + C[i - 1][j - 1]) % mod; // 有取模需求就取模
    }
  }
}
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(0);
  cout.tie(0);
  int n;
  cin >> n;
  string s;
  cin >> s;
  s = '*' + s;
  init();
  vector<int> sum(n + 1);
  int cnt1 = 0;

  for (int i = 1; i <= n; i++)
  {
    if (s[i] == '1')
      cnt1++;
    sum[i] = sum[i - 1] + (s[i] - '0');
  }
  long long ans = 0;
  for (int i = 1; i <= n; i++)
  {

    for (int j = max(cnt1 - (n - i), 0); j <= min(i, cnt1); j++)
    {
      ans = (ans + 1LL * C[i][j] * C[n - i][cnt1 - j] % mod * abs(sum[i] - j) % mod) % mod;
    }
  }
  cout << ans;
  return 0;
}