#include <bits/stdc++.h>
using namespace std;
struct node
{
  int t;
  int z;
};
// bool cmp{
//   bool operator()(node a,node b){
//     return a.t<b.t;
//   }
// };
bool cmp(struct node &a, struct node &b)
{
  return a.t < b.t;
}
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int T;
  cin >> T;
  while (T--)
  {
    int n, m;
    cin >> n >> m;
    vector<node> a(n + 1);
    vector<node> b(m + 1);
    multiset<int> s;
    for (int i = 1; i <= n; i++)
    {
      a[i].t = i;
      cin >> a[i].z;
    }
    for (int i = 1; i <= m; i++)
    {
      cin >> b[i].t >> b[i].z;
    }
    long long ans = 0;
    sort(a.begin() + 1, a.end(), cmp);
    sort(b.begin() + 1, b.end(), cmp); // o(nlogn)
    s.clear();
    int id = n;
    for (int i = m; i >= 1; i--)
    {
      while (id >= 1 && b[i].t <= a[id].t)
      {
        s.insert(a[id].z);
        id--;
      }
      if (s.size() == 0)
        continue;
      auto t = s.lower_bound(b[i].z + 1); // 找到最后一个<=b[id.z]的下标
      if (t == s.begin())
      {
        continue;
      }
      else
      {
        t--;
        ans += *t;
        s.erase(t);
      }
    }
    cout << ans << '\n';
  }

  // your code
  return 0;
}