// 性质
#include <bits/stdc++.h>
using namespace std;
vector<int> a;
//
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n;
  cin >> n;
  a.resize(n + 1);
  for (int i = 1; i <= n; i++)
    cin >> a[i];
  int x = (int)log2(n) + 1; // 层数
  long long mx = LLONG_MIN;
  int ans;
  for (int i = 1; i <= x; i++)
  {
    int L = 1 << (i - 1);
    int R = min(n, (1 << i) - 1);
    long long sum = 0;
    for (int j = L; j <= R; j++)
    {
      sum += a[j];
    }
    if (mx < sum)
    {
      mx = sum;
      ans = i;
    }
  }
  cout << ans;
  // your code
  return 0;
}

// void dfs(int i){
//   dfs(2*i);
//   dfs(2*i+1);

// }