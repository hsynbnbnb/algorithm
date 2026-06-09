#include <bits/stdc++.h>
using namespace std;
// 背包问题 选或不选
const int mod = 998244353;
int main()
{
  int t;
  cin >> t;
  while (t--)
  {
    int n;
    cin >> n;
    vector<int> a(n + 1);
    vector<int> dp(n + 2);
    vector<int> s(n + 2); // 计算dp数组的前缀和
    vector<int> pre(n + 2);
    int last = 0;
    for (int i = 1; i <= n; i++)
    {
      cin >> a[i];
      pre[i] = last;
      if (a[i] > 0)
      { // pre数组的作用: 如果有数组 1 2 3 0 0 0 4
        // 那么pre[4]的值就是3的下标,也就是说对于0我们是不需要遍历的,pre就让我们直接跳过0的遍历
        last = i;
      }
    }
    dp[1] = 1; // 注意dp[1]表示的是数组中什么都没有的情况,此时方案数为1,为什么不用dp[0]=1?是为了给下面的s[0]=0空位置
    s[1] = 1;
    for (int i = 1; i <= n; i++)
    {
      int j = i;
      int val = 0;
      while (j > 0 && (val & a[j]) == 0)
      { //&符号问题 二进制sum==or的判断条件 x+y = x|y 成立当且仅当x&y==0
        val |= a[j];
        j = pre[j];
      }
      dp[i + 1] = (s[i] - s[j] + mod) % mod;
      s[i + 1] = (dp[i + 1] + s[i]) % mod;
    }
    cout << dp[n + 1] << endl;
  }
  return 0;
}
// dp优化:使用pre数组  使用前缀和思想求和