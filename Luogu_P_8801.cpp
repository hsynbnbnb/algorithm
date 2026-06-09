#include <bits/stdc++.h>
using namespace std;
string s, ans;
int a, b, n;
void dfs(string s, int index, int c, int d) // c d 表示操作a和操作b用了几次了
{
  if (index == n)
  {
    if (s > ans)
    {
      ans = s;
      // return 写到这里会导致RE,因为index此时==n又继续往下运行了
    }
    return;
  }
  int x = 9 - s[index] + '0', y = s[index] - '0' + 1; // x:使用a操作能将当前位变为9的次数
  // y:使用b操作能将当前位变为9的次数
  if (c + x <= a && d + y <= b)
  {
    s[index] = '9';
    dfs(s, index + 1, c + x, d);
    dfs(s, index + 1, c, d + y);
  }
  else if (c + x <= a)
  {
    s[index] = '9';
    dfs(s, index + 1, c + x, d);
  }
  else if (d + y <= b)
  {
    s[index] = '9';
    dfs(s, index + 1, c, d + y);
  }
  else
  {
    s[index] += a - c;
    dfs(s, index + 1, c + a - c, d);
  }
}
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> s >> a >> b;
  n = s.size();
  dfs(s, 0, 0, 0);
  cout << ans;
  // your code
  return 0;
}