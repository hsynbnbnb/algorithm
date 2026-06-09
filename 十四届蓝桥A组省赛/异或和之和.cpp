#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 5;
int a[N];
int s[N];
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n;
  cin >> n;
  for (int i = 0; i < n; i++)
    cin >> a[i];
  for (int i = 0; i < n; i++)
  {
    s[i + 1] = s[i] ^ a[i];
  }
  long long ans = 0;
  for (int i = 0; i < n; i++)
  {
    for (int j = 0; j <= i; j++)
    {
      ans += s[i + 1] ^ s[j];
    }
  }
  cout << ans;
  //	cout<<ans;
  return 0;
}
