#include <bits/stdc++.h>
using namespace std;
// 十进制转m进制
string jc(long long n, int x)
{
  string ans = "";
  while (n)
  {
    long long res = n % x;
    n /= x;
    char c;
    if (res >= 0 && res <= 9)
      c = res + '0';
    else
      c = res - 10 + 'a';
    ans = c + ans;
  }
  return ans;
}
bool pd(string &s)
{
  for (int i = 0; i < s.size(); i++)
  {
    if ((s[i] >= 'a' && s[i] <= 'z'))
      return false;
  }
  return true;
}
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  long long a = 8100178706957568;
  string last;
  int ans;
  for (int x = 11; x <= 36; x++)
  {
    string s = jc(a, x);
    if (pd(s))
    {
      last = s;
      ans = x;
      break;
    }
  }
  cout << ans;
  // your code
  return 0;
}