#include <bits/stdc++.h>
using namespace std;
const int N = 2 * 1e5 + 5;
int a[N], b[N];
map<pair<int, int>, long long> mp;
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n;
  cin >> n;
  long long sum = 0;
  // 固定一个a[i]不调整,枚举其所有可能的等差数列,一个唯一的等差数列对应唯一的一个首项和公差
  // 也就是说计算贡献时,如果固定第一个a[i]得到的等差数列和固定第k个a[i]得到的等差数列一样,那么就不需要调整第一个a[i]和第k个b[i]
  for (int i = 1; i <= n; i++)
    cin >> a[i];
  for (int i = 1; i <= n; i++)
  {
    cin >> b[i];
    sum += b[i];
  }
  long long ans = -1;
  for (int i = 1; i <= n; i++)
  {
    for (int j = 0; j <= 1e6 / i; j++)
    {                             // j为公差
      int x = a[i] - (i - 1) * j; // x为首项
      if (x <= 0)
        continue;
      pair<int, int> p{x, j};
      mp[p] += b[i];
      ans = max(ans, mp[p]);
    }
  }
  cout << sum - ans;
  // your code
  return 0;
}