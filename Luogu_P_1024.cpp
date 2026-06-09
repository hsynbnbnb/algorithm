#include <bits/stdc++.h>
using namespace std;
double a, b, c, d;
double f(double x)
{
  return a * x * x * x + b * x * x + c * x + d;
}
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> a >> b >> c >> d;
  for (double i = -100; i <= 100; i++)
  {
    double l = i;
    double r = i + 1;
    if (f(l) == 0)
    {
      printf("%.2lf ", l);
    }
    else if (f(l) * f(r) < 0)
    {
      while (r - l > 1e-4)
      {
        double mid = (r + l) / 2;
        // if (f(mid) >= 0)
        // {
        //   l = mid;
        // }
        // else if (f(mid) < 0)
        // {
        //   r = mid;
        // }
        if (f(mid) * f(l) >= 0)
        {
          l = mid;
        }
        else if (f(mid) * f(r) >= 0)
        {
          r = mid;
        }
      }
      printf("%.2lf ", l);
    }
  }
  // your code
  return 0;
}
