#include <bits/stdc++.h>
using namespace std;
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int q;
  cin >> q;
  while (q--)
  {
    long long x;
    int k;
    cin >> x >> k;
    long long temp = x;
    unordered_map<long long, long long> a;
    for (int j = 2; j * j <= x; j++)
    {
      while (x % j == 0)
      {
        a[j]++;
        x /= j;
      }
    }
    if (x > 1)
    {
      a[x]++;
    }
    for (auto &p : a) // o(q+根号n)
    {
      if (p.second < k)
      {
        temp /= pow(p.first, p.second);
      }
    }
    cout << temp << '\n';
  }
  //	cout<<ans;
  return 0;
}
