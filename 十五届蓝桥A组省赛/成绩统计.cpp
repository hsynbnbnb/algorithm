#include <bits/stdc++.h>
using namespace std;
int n, k, T;
vector<int> a;
bool check(int x)
{
  vector<int> b;
  vector<long long> s1(x + 1);
  vector<long long> s2(x + 1);
  for (int i = 1; i <= x; i++)
  {
    b.push_back(a[i]);
  }
  sort(b.begin(), b.end());
  for (int i = 0; i < x; i++)
  {
    s1[i + 1] = s1[i] + b[i]; // 求E(x)^2
  }
  for (int i = 0; i < x; i++)
  {
    s2[i + 1] = s2[i] + 1LL * b[i] * b[i]; // 求E(x^2)
  }
  // 滑动窗口
  int left = 0;
  for (int right = 0; right < x; right++)
  {
    if (right - left + 1 == k) // 窗口大小记得+1
    {
      double ex1 = (1.0 * (s1[right + 1] - s1[left]) / k) * (1.0 * (s1[right + 1] - s1[left]) / k); // 求E(x)^2
      double ex2 = 1.0 * (s2[right + 1] - s2[left]) / k;                                            // 求E(x^2)
      double fc = ex2 - ex1;
      if (fabs(fc) - T < 1e-9)
      {
        return true;
      }
      left++;
    }
  }
  return false;
}
int main()
{
  cin >> n >> k >> T;
  a.resize(n + 1);
  for (int i = 1; i <= n; i++)
    cin >> a[i];
  int left = 0;      // 一定不满足
  int right = n + 1; // 一定满足
  int flag = 1;
  while (left + 1 < right)
  {
    int mid = (right - left) / 2 + left;
    if (check(mid))
    {
      right = mid;
      flag = 0;
    }
    else
    {
      left = mid;
    }
  }
  if (!flag)
    cout << right;
  else
    cout << -1;
  return 0;
}