#include <bits/stdc++.h>
using namespace std;
vector<int> T;
vector<int> D;
vector<int> L;
vector<int> used;
int n;
bool dfs(int i, int step, int end_time) // 全排列思想
{
  if (step == n - 1)
    return true; // 注意不要写成step==n  ，假如n=1，本来起点就是直接降落的，直接返回正确答案即可
  for (int j = 0; j < n; j++)
  {
    if (used[j])
      continue;
    int start = max(T[j], end_time); // 按照题意模拟，跳过不合适的飞机
    int end = T[j] + D[j];
    if (start > end)
      continue; // 先判断continue后再写used[j]=1
    used[j] = 1;
    if (dfs(j, step + 1, start + L[j]))
      return true;
    used[j] = 0;
  }
  return false;
  // 如果循环结束了，说明当前的排列没有找到可以往下dfs的情况(即当前状态的j全部被continue，没有执行if(dfs)，那么当前状态返回false
}
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int t;
  cin >> t;
  while (t--)
  {
    cin >> n;
    T.assign(n, 0); // 不能用resize,已有的数组里进行vector不会再次重置
    D.assign(n, 0);
    L.assign(n, 0);
    used.assign(n, 0);
    for (int i = 0; i < n; i++)
    {
      cin >> T[i] >> D[i] >> L[i];
    }
    for (int i = 0; i < n; i++)
    {
      used.assign(n, 0);
      used[i] = 1;                // 注意dfs起点时，是已经让这个起点开始的飞机降落了，传参时直接传起点的信息，如果你没传起点的信息，在dfs的逻辑里单独挑出来很麻烦
      if (dfs(i, 0, T[i] + L[i])) // 错误写法:dfs(i,0,0);明显起点的飞机直接降落更能让后面的飞机提前降落
      {
        cout << "YES" << '\n';
        goto error;
      }
    }
    cout << "NO" << '\n';
  error:;
  }
  // your code
  return 0;
}
