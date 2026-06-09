#include <bits/stdc++.h>
using namespace std;
map<int, long long> mp;
unordered_map<int, long long> cnt; // 统计拿红包次数
bool cmp(pair<int, long long> &a, pair<int, long long> &b)
{
  if (a.second != b.second)
    return a.second > b.second;
  return cnt[a.first] > cnt[b.first];
}
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(0);
  cout.tie(0);
  int n;
  cin >> n;

  for (int i = 1; i <= n; i++)
  {
    int k;
    cin >> k;
    long long sum = 0;
    for (int j = 0; j < k; j++)
    {
      int h, s;
      cin >> h >> s;
      sum += s;
      mp[h] += s;
      cnt[h]++;
    }
    mp[i] -= sum;
  }
  vector<pair<int, long long>> a(mp.begin(), mp.end());
  sort(a.begin(), a.end(), cmp);
  for (auto it = a.begin(); it != a.end(); it++)
  {
    cout << it->first << " ";
    double ans = 1.0 * it->second / 100;
    printf("%.2lf\n", ans);
  }
  // cout << endl;
  // for (auto it = cnt.begin(); it != cnt.end(); it++)
  // {
  //   cout << it->first << " " << it->second << endl;
  // }
  return 0;
}