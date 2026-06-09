#include <bits/stdc++.h>
using namespace std;
int x, y, z, total;
// 未用记忆化搜索 60分
//  long long ans = -1;
//  void dfs(long long sum, int k, int step)
//  {
//    // cout << "sum:" << sum << " " << "k:" << k << " " << "step:" << step << '\n';
//    if (total == step)
//    {
//      ans = max(sum, ans);
//      return;
//    }
//    if (x != 0)
//    {
//      x--;
//      dfs(sum + k, max(0, k - 1), step + 1);
//      x++;
//    } // 选x
//    if (y != 0)
//    {
//      y--;
//      dfs(sum + k, k, step + 1);
//      y++;
//    }
//    if (z != 0)
//    { // 选y
//      z--;
//      dfs(sum + k, min(2, k + 1), step + 1);
//      z++;
//    } // 选z
//  }

// 使用记忆化搜索  MLE 爆0
// 记忆化数组：rx剩余x, ry剩余y, rz剩余z, k当前效率(0/1/2)
// int memo[405][405][405][3];

// 记忆化搜索：返回当前状态的最大收益
// long long dfs(int rx, int ry, int rz, int k)
// {

//   // 边界：没有可复习的天数，收益为0
//   if (rx == 0 && ry == 0 && rz == 0)
//     return 0;

//   // 记忆化：如果已经算过，直接返回结果
//   if (memo[rx][ry][rz][k] != -1)
//     return memo[rx][ry][rz][k];

//   long long res = 0;

//   // 选择复习 第一科(x)
//   if (rx > 0)
//   {
//     int new_k = max(0, k - 1);
//     res = max(res, k + dfs(rx - 1, ry, rz, new_k));
//   }
//   // 选择复习 第二科(y)
//   if (ry > 0)
//   {
//     int new_k = k;
//     res = max(res, k + dfs(rx, ry - 1, rz, new_k));
//   }
//   // 选择复习 第三科(z)
//   if (rz > 0)
//   {
//     int new_k = min(2, k + 1);
//     res = max(res, k + dfs(rx, ry, rz - 1, new_k));
//   }

//   // 缓存当前状态的结果
//   return memo[rx][ry][rz][k] = res;
// }

// int main()
// {
//   ios::sync_with_stdio(false);
//   cin.tie(nullptr);
//   cin >> x >> y >> z;
//   // 初始化记忆化数组为-1
//   memset(memo, -1, sizeof(memo));

//   // 初始状态：剩余x,y,z，效率k=1
//   cout << dfs(x, y, z, 1) << endl;
//   // your code
//   return 0;
// }

// 贪心做法
//  首先对于 k<2，我们应尽快将 k 拉到 2。

// 优先复习 z，因为能加分。
// 其次复习 y，保证不掉分。
// 最后复习 x，显然。
// 然后对于 k=2，我们应尽可能长时间保持 k=2。

// 优先复习 y，显然。
// 若 x>z，我们应先 x 后 z。
// 若 x≤z，我们应先做 z，直到变成上面情况。
// 剩哪个做哪个。
// int main()
// {
//   ios::sync_with_stdio(false);
//   cin.tie(nullptr);
//   cin >> x >> y >> z;
//   int k = 1;
//   long long ans = 0;
//   while (x > 0 || y > 0 || z > 0)
//   {
//     if (k < 2)
//     {
//       if (z > 0)
//       {
//         ans += k;
//         z--;
//         k = min(2, k + 1); // 如果刚开始z不为0,优先用z
//       }
//       else if (y > 0)
//       { // 如果一开始z就为0,用y
//         ans += k;
//         y--;
//       }
//       else if (x > 0)
//       {
//         ans += k;
//         x--;
//         k = max(0, k - 1);
//       }
//     }
//     else
//     {
//       if (y > 0)
//       {
//         ans += k;
//         y--;
//       }
//       else if (x > z)
//       {
//         ans += k;
//         x--;
//         k = max(0, k - 1);
//       }
//       else if (x <= z)
//       {
//         ans += k;
//         z--;
//         k = min(2, k + 1);
//       }
//     }
//   }
//   cout << ans;
//   // your code
//   return 0;
// }
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cout.tie(nullptr);
  cin >> x >> y >> z;

  return 0;
}