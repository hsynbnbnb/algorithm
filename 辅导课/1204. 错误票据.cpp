#include <bits/stdc++.h>
using namespace std;
int main()
{
  int n;
  cin >> n;
  map<int, int> mp;
  int a;
  while (cin >> a)
  {
    mp[a]++;
  }
  int ans1 = 0;
  int ans2 = 0;
  for (auto it = mp.begin(); it != mp.end(); it++)
  {
    if (it->second == 2)
    {
      ans1 = it->first;
    }
    if (it != mp.begin() && it->first - (prev(it, 1)->first) == 2)
      ans2 = it->first - 1;
  }
  cout << ans2 << " " << ans1;
  return 0;
}
