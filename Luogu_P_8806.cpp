#include <bits/stdc++.h>
using namespace std;
int dp[1005][20005];
struct node
{
  int w;
  int v;
} s[1005];
bool cmp(struct node &a, struct node &b)
{
  return a.w + a.v <= b.w + b.v;
}
int weight;
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n;
  cin >> n;
  for (int i = 1; i <= n; i++)
  {
    cin >> s[i].w >> s[i].v;
    weight += s[i].w;
  }
  sort(s, s + n + 1, cmp);
  for (int i = 1; i <= n; i++)
  {
    for (int j = 0; j <= weight; j++)
    {
      if (j >= s[i].w)
        dp[i][j] = max(dp[i - 1][j], dp[i - 1][j - s[i].w] + s[i].v);
      else
        dp[i][j] = dp[i - 1][j];
    }
  }
  cout << dp[n][weight];
  // your code
  return 0;
}