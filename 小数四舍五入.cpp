#include <bits/stdc++.h>
using namespace std;
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  string d;
  cin >> d;
  vector<int> b;      // 开vetor好处就是可以用push_back进位的时候可以在后面直接加
  int sum = 0, k = 0; // k表示小数点的位置
  for (int i = d.size() - 1; i >= 0; i--)
  {
    if (d[i] != '.')
      b.push_back(d[i] - '0'); // 把字符型变成整数型
    else
    {
      k = sum;
    }
    sum++; // 找到小数点位置为以后输出做铺垫，现在就可以看作一个大整数了
  }
  int u = b.size();
  int t = 1;
  if (k && b[k - 1] >= 5)
  { // 四舍五入过程
    for (int i = k; i < u; i++)
    {
      b[i] = b[i] + 1;
      if (b[i] <= 9)
      {
        t = 0;
        break;
      }
      else
        b[i] -= 10;
    }
    if (t)
      b.push_back(t);
  } // 对于样例 12.56->13  13->13  19.9->20  12.49->12都可以通过
  for (int i = b.size() - 1; i >= k; i--)
    cout << b[i];
  // your code
  return 0;
}
