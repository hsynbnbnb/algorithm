#include <bits/stdc++.h>
using namespace std;
vector<int> a;
vector<vector<int>> memo;
int k, n;
int dfs(int i, int mod)
{ // dfs的值表示价值（这里指物品重量)，mod表示背包容量
  if (i == 0)
    return mod == 0 ? 0 : INT_MIN; // 递归终止条件:当前没物品可选且mod为0，总重量为0
  //    如果 “没物品可选”，但要求的余数是mod=2（比如 k=5，需要凑 “总重量 ÷5 余 2”），这是不可能做到的—— 因为没选任何物品，总重量是 0，0÷5 余 0，永远变不出余 2。
  // 这时候返回INT_MIN（一个极小的负数），是为了传递一个信号：“这个情况是无效的，没法满足要求，后续计算不用考虑它”。

  int &res = memo[i][mod];
  if (res != -1)
    return res;
  // prev若刚开始不选会有变成负数的情况
  // 如果我们选择了第 i 个物品，那么前 i-1 个物品的总重量除以 k 的余数应该是多少，才能让整体余数为 mod。
  res = max(dfs(i - 1, mod), dfs(i - 1, (mod - a[i] % k + k) % k) + a[i]);

  return res;
}

int main()
{
  cin >> n >> k;
  a.resize(n + 1);
  for (int i = 1; i <= n; ++i)
    cin >> a[i];

  memo.assign(n + 1, vector<int>(k, -1));
  int ans = dfs(n, 0);
  cout << max(ans, 0) << endl;
}