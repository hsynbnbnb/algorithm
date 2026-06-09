#include <bits/stdc++.h>
using namespace std;
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int N;
  cin >> N;
  int ans = 0;
  if (N < 3)
  {
    cout << 0;
    return 0;
  }
  for (int i = 0; i + 3 <= N; i += 3)
  {
    ans = i;
  }
  cout << ans + 3;
  // your code
  return 0;
}
