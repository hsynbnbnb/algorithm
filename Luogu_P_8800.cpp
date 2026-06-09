#include <bits/stdc++.h>
using namespace std;
long long n, m;

vector<int> a;
vector<int> b;
bool check(long long x)
{
  long long cnt = 0;
  for (int i = 1; i <= n; i++)
  {
    if (a[i] < x)
    {
      int j = x - a[i];
      if (j > b[i])
        return false;
      cnt += j;
    }
  }
  return cnt <= m ? true : false;
}

int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> m;
  a.resize(n + 1);
  b.resize(n + 1);
  long long sum = 0;
  for (int i = 1; i <= n; i++)
  {
    cin >> a[i];
    sum += a[i];
  }
  for (int i = 1; i <= n; i++)
  {
    cin >> b[i];
  }
  int left = 0;
  long long right = (sum + m) / n + 2;
  while (left + 1 < right)
  {
    long long mid = left + (right - left) / 2;
    if (check(mid))
      left = mid;
    else
      right = mid;
  }
  cout << left;
  return 0;
}
