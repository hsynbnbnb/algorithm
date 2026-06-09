#include <bits/stdc++.h>
using namespace std;
const int N = 1e9 + 7;
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n;
  cin >> n;
  long long ans = 1;
  vector<int> a(n);
  for (int i = 0; i < n; i++)
  {
    int x;
    cin >> x;
    a[i] = x;
  }
  sort(a.begin(), a.end());
  for (int i = 0; i < n; i++)
  {
    ans = ans * (a[i] - i) % N;
  }
  int flag = 1;
  for (int i = 0; i < n; i++)
  {
    if (a[i] >= n)
      flag = 0;
  }
  if (!flag)
    cout << ans % N;
  else
    cout << 0;
  // your code
  return 0;
}
