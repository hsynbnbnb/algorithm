#include <bits/stdc++.h>
using namespace std;
const int N = 1e6 + 5;
int a[N];
int b[N]; // 当前区间的画的个数
int k = 0;
int ans = INT_MAX;
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n, m;
  cin >> n >> m;
  for (int i = 1; i <= n; i++)
    cin >> a[i];
  int l = 1;
  int ll, rr;
  for (int r = 1; r <= n; r++)
  {
    b[a[r]]++;//右指针右移
    if (b[a[r]] == 1)
      k++;
    while (k == m) // 如果当前区间一直满足条件,则更新答案并且不断移动左端点
    {
      if (ans > r - l + 1)//更新答案
      {
        ans = r - l + 1;
        ll = l;
        rr = r;
      }
      b[a[l]]--;//更新左端点
      if (b[a[l]] == 0)
      {
        k--;
      }
      l++;
    }
  }
  cout << ll << " " << rr;
  // your code
  return 0;
}