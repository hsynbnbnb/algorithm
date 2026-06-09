#include <bits/stdc++.h>
using namespace std;
int month[13] = {0, 31, 29, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int m = 6, d = 2;
  int ans = 7;
  for (int year = 2024; year; year++) // 外层套year循环
  {
    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) // 先判断闰年
      month[2] = 29;
    else
      month[2] = 28;
    while (d <= month[m]) // while判断当前月份
    {
      if (ans == 6 && m == 6 && d == 1)
      {
        cout << year;
        return 0;
      } // 统计答案
      d++;
      ans++;            // 日期与星期加加
      if (d > month[m]) // 判断日期与星期与月份的合法性
      {
        m++;
        d = 1;
      }
      if (ans == 8)
        ans = 1;
      if (m == 13)
      {
        m = 1;
        break;
      }
    }
  }
  // your code
  return 0;
}