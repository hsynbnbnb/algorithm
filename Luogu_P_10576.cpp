#include <bits/stdc++.h>
using namespace std;
// n的上限?  两式相乘?
void sc(__int128 x)
{
  // string s=to_string(x); //to_string 不支持__int128
  // for(int i=0;i<s.size();i++){
  //   cout<<s[i];
  // }
  string s;
  while (x)
  {
    s += char(x % 10 + '0');
    x /= 10;
  }
  reverse(s.begin(), s.end());
  cout << s;
}
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  // 20240601000
  __int128 ans = 0;
  for (long long i = 1; i * i <= 20240601000; i++) // i*i防止不合法判断
  {
    if (20240601000 % i != 0)
      continue;
    long long x = 20240601000 / i; // i:a-b  x:a+b
    if ((i + x) % 2)
      continue;
    if ((x - i) % 2)
      continue;
    long long a = (i + x) / 2;
    __int128 b = (x - i) / 2;
    ans = ans + (b * b + 10120300500);
  }
  sc(ans);
  // your code
  return 0;
}