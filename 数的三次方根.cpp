#include <bits/stdc++.h>
using namespace std;
double n;
double f(double x)
{
  return x * x * x - n;
}
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  cin >> n;
  double l = -10000, r = 10000;
  while (r - l > 1e-8) // 区间范围while (r - l > ？)其中？如果题目要求保留6位小数，那么?就是1e-8 ,即往后推两位
  {
    double mid = (r + l) / 2;
    // 写法1，如果f(x)=0 中 f(x)在r和l区间单调
    //  if (mid * mid * mid >= n)
    //    r = mid;
    //  else
    //    l = mid;
    // 写法2，最保险，如果f(x)=0 中 f(x)在r和l区间不单调
    if (f(mid) * f(l) >= 0)
    {
      l = mid;
    }
    else if (f(mid) * f(r) >= 0)
    {
      r = mid;
    }
  }
  printf("%.6lf", r); // printf("%.6lf",l); 也对
  return 0;
}
