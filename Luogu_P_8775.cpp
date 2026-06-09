#include <bits/stdc++.h>
using namespace std;
int n, x;
vector<int> a;

bool check(int m)
{
  int left = 0;
  long long cnt = 0;
  for (int right = 0; right <= n; right++)
  {
    cnt += a[right];

    if (right - left == m)
    {
      if (cnt < 1LL * 2 * x)
        return false;
      cnt -= a[left];
      left++;
    }
  }
  return true;
}

int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> x;
  a.resize(n + 2);
  for (int i = 1; i <= n - 1; i++)
    cin >> a[i];
  int left = 0;
  int right = n + 1;
  while (left + 1 < right)
  {
    int mid = left + (right - left) / 2;
    if (check(mid))
      right = mid;
    else
      left = mid;
  }
  cout << right;
  return 0;
}