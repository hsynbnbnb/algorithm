#include <bits/stdc++.h>
using namespace std;
#define int long long
unordered_map<int, int> b;
signed main()
{
  ios::sync_with_stdio(0);
  cin.tie(0);
  cout.tie(0);
  int n;
  cin >> n;
  vector<int> a(n);
  for (int i = 0; i < n; i++)
    cin >> a[i];
  int left = 0;
  int len = 1;
  int right = 0;
  for (right; right < n; right++)
  {
    b[a[right]]++;
    while (b[a[right]] != 1)
    {
      b[a[left]]--;
      left++;
    }
    len = max(len, right - left + 1);
  }

  cout << len;
  return 0;
}
