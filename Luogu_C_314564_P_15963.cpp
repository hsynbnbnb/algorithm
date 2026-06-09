#include <bits/stdc++.h>
using namespace std;
int month[13] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
bool pd(int y, int m, int d)
{
  string ans = "";
  ans = to_string(y) + to_string(m) + to_string(d);
  unordered_map<char, int> mp;
  for (int i = 0; i < ans.size(); i++)
  {
    mp[ans[i]]++;
  }
  int begin = mp.begin()->second;
  for (auto &p : mp)
  {
    if (p.second != begin)
      return false;
  }
  return true;
}
long long cnt = 0;
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  //写法二,以year为大循环,假设m和d从9开始
  int m = 9;
  int d = 9;
  for (int year = 2239; year <= 9876; year++)
  {
    if (year % 400 == 0 || (year % 4 == 0 && year % 100 != 0))
    {
      month[2] = 29;
    }
    else
    {
      month[2] = 28;
    }
    while (d <= month[m])
    {//注意代码顺序先后,防止漏算
      if (pd(year, m, d))
        cnt++;//先更新答案
      if (year == 9876 && m == 1 && d == 1)
        break;//再判断这个答案要不要break
      d++;
      if (d > month[m])
      {//可以通过举特例比如m=12,d=31来判断有没有写错条件
        m++;
        d = 1;
      }
      if (m == 13)
      {
        m = 1;
        break;//当前年满了,直接退出这个while循环
      }
    }
    if (year == 9876 && m == 1 && d == 1)
      break;
  }
  cout << cnt;
  // cout << 210778;
  // your code
  return 0;
}
