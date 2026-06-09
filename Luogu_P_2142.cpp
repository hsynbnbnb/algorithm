#include <bits/stdc++.h>
using namespace std;
const int MAXN = 20000;
string _minus(string a, string b) // 这里a 和 b都是正整数
{
  int na[MAXN] = {0}, nb[MAXN] = {0}, ans[MAXN] = {0};
  string diff;
  if ((a < b && a.size() == b.size()) || b.size() > a.size()) // 不可以直接写成a<b ,字符串比较与数值比较不同,比如a="9"b="10"
    return "-" + _minus(b, a);                                // 比如a=9 b=59 || a=4 b=5
  for (int i = a.size(); i > 0; i--)                          // 逆转下标
    na[i] = a[a.size() - i] - '0';
  for (int i = b.size(); i > 0; i--)
    nb[i] = b[b.size() - i] - '0';
  int maxl = max(a.size(), b.size());
  for (int i = 1; i <= maxl; i++) // 相当于从最低位开始遍历
  {
    if (na[i] < nb[i])
    {
      na[i + 1]--;
      na[i] += 10;
    }
    ans[i] = na[i] - nb[i];
  }
  // while (max >= 1 && ans[max - 1] == 0)
  //   max--; //如果用的是max-1的写法,不要让max-1越界
  while (ans[maxl] == 0)
    maxl--;     // 防止减后降位，多输出若干0 ,比如1000-1=999
  if (maxl < 1) // 比如5000-5000=0
    return "0";
  for (int i = maxl; i > 0; i--)
    diff += ans[i] + '0'; // 数组转化为字符串。
  return diff;
}
int main()
{
  string a, b;
  cin >> a >> b;
  cout << _minus(a, b);
  return 0;
}
