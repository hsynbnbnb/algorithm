#include <bits/stdc++.h>
using namespace std;
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n, k;
  cin >> n >> k;
  map<long long, int> mp;
  for (int i = 0; i < n; i++)
  {
    long long x;
    cin >> x;
    mp[x]++;
  }
  int start = mp.begin()->first;
  long long sum = mp[start];

  for (auto it = mp.begin(); it != mp.end();)
  {

    if (next(it) == mp.end())
      break;
    long long nex = it->first + k;
    if (mp.count(nex))
    {
      sum += mp[nex];
      it = mp.find(nex);
    }
    else
    {
      long long pr = it->first - k;
      if (mp.count(pr))
      {
        sum += mp[pr];
        break;
      }
    }
  }
  cout << sum;
  // your code
  return 0;
}
