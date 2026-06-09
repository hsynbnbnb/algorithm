#include <bits/stdc++.h>
using namespace std;
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n, m;
  cin >> n >> m;
  long long sum = 0;
  vector<int> a(n + 1);
  for (int i = 1; i <= n; i++)
  {
    cin >> a[i];
    sum += a[i];
  }
  while (m--)
  {
    int k;
    cin >> k;
    vector<long long> b(n + 1, 0);
    vector<long long> dp_max(n + 1, 0);
    vector<long long> dp_min(n + 1, 0);
    for (int i = 1; i <= n; i++)
      b[i] = (a[i] ^ k) - a[i]; // b[i] = a[i] ^ k- a[i]; 不一样?
    // 求b[i]的最小字段和和最大字段和
    long long mn = LLONG_MAX;
    long long mx = LLONG_MIN;
    dp_max[1] = b[1];
    dp_min[1] = b[1];
    for (int i = 2; i <= n; i++)
    {
      dp_max[i] = max(b[i], dp_max[i - 1] + b[i]);
      mx = max(mx, dp_max[i]);
      dp_min[i] = min(b[i], dp_min[i - 1] + b[i]);
      mn = min(mn, dp_min[i]);
    }
    cout << sum + mn << " " << sum + mx << '\n';
  }
  // your code
  return 0;
}