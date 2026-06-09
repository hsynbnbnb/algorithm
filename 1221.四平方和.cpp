#include <bits/stdc++.h>
using namespace std;
const int N = 5 * 1e6;
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n;
  cin >> n;
  for (int i = 0; i * i <= n / 4; i++) // 如果a+b+c==n,并且要求a,b,c从小到大排序
                                       // 那么a的上界就是n/3,b的上界就是(n-a)/2
  {
    for (int j = i; j * j <= (n - i * i) / 3; j++)
    {
      for (int l = j; l * l <= (n - i * i - j * j) / 2; l++)
      {
        int z = sqrt(n - i * i - j * j - l * l); // 不需要再枚举z了,直接从四层循环变为三层
        if (i * i + j * j + l * l + z * z == n)
        {
          cout << i << " " << j << " " << l << " " << z << '\n';
          goto error;
        }
      }
    }
  }

error:;
  // your code
  return 0;
}
// 四平方和
// // 模拟哈希表
// #include <bits/stdc++.h>

// using namespace std;

// typedef pair<int, int> PII;

// const int N = 5e6 + 10;

// int n;
// int r[N * 2]; // 小技巧，避免pair，r[c^2+d^2]=c;可以推导出d

// int main()
// {
//   cin >> n;

//   memset(r, -1, sizeof r);
// 直接分成两层循环
// for (int c = 0; c * c <= n; c++)
// {
//   for (int d = c; c * c + d * d <= n; d++)
//   {
//     int t = c * c + d * d;
//     if (r[t] == -1)
//     {
//       r[t] = c;
//     }
//   }
// }
// for (int a = 0; a * a <= n; a++)
// {
//   for (int b = a; a * a + b * b <= n; b++)
//   {
//     int t = n - a * a - b * b;
//     int c = r[t];
//     if (r[t] == -1)
//       continue;
//     int d = sqrt(t - c * c);
//     printf("%d %d %d %d\n", a, b, c, d);
//     return 0;
//   }
// }
//   return 0;
// }
