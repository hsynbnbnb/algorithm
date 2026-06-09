#include <bits/stdc++.h>
using namespace std;
vector<int> C;
vector<int> A;
// 记忆化搜索/dp的数组空间无法存下!! (可以考虑去压缩空间,但好像也还是不够)
//  int dfs(int index, int m, int k)
//  {
//    if (k <= 0)
//    {
//      return 0;
//    }
//    if (m <= A[index])
//    {
//      return m;
//    }
//    return max(dfs(index + 1, m - C[index] - A[index], k - 1) + A[index], dfs(index + 1, m - C[index], k));
//  }
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n, m, k;
  cin >> n >> m >> k;
  C.resize(n - 1);
  A.resize(n);
  for (int i = 0; i < n - 1; i++)
    cin >> C[i];
  for (int i = 0; i < n; i++)
    cin >> A[i];

  // cout << dfs(0, m, k);
  priority_queue<int, vector<int>, greater<int>> q;
  long long sum = 0;
  long long travel = 0;
  long long ans = LLONG_MIN;
  for (int i = 0; i < n; i++)
  {
    if (i > 0)
    {
      travel += C[i - 1];
    }
    q.push(A[i]);
    sum += A[i];
    if (q.size() > k)
    {
      sum -= q.top();
      q.pop();
    }
    if (travel <= m) // 只能在这 K 个矿井中，总共挖 remain 个矿石
    {
      long long remain = m - travel;
      ans = max(ans, min(sum, remain));
    }
    else
    {
      break;
    }
  }
  cout << ans;
  // your code
  return 0;
}
// 选 最多 K 个
// 求 最大值
// 维护前 K 大

// 这题本质是：

// 从前 i 个矿井中
// 选最多 K 个矿石最多的矿井
// 在剩余金钱内尽量多挖