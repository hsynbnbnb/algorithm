#include <iostream>
#include <cmath>

using namespace std;

const int N = 1e5 + 10;

int n, m;
double op1[N], op2[N];

int main()
{
  cin >> n >> m;

  op1[0] = 1, op2[0] = 0;
  for (int i = 1; i <= n; i++)
  {
    double a, b;
    cin >> a >> b;
    if (a == 1)
    {
      op1[i] = op1[i - 1] * b;
      op2[i] = op2[i - 1];
    }
    else
    {
      op1[i] = op1[i - 1];
      op2[i] = op2[i - 1] + b;
    }
  }

  while (m--)
  {
    int i, j;
    double x, y;
    cin >> i >> j >> x >> y;
    double k = op1[j] / op1[i - 1];
    x = x * k, y = y * k;

    double angle = op2[j] - op2[i - 1];
    double new_x = x * cos(angle) - y * sin(angle);
    double new_y = x * sin(angle) + y * cos(angle);

    printf("%.3f %.3f\n", new_x, new_y);
  }

  return 0;
}
