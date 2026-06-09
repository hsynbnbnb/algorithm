#include <bits/stdc++.h>
using namespace std;
int n;
const int N = 14;
vector<vector<int>> vis(N, vector<int>(N, 0));
bool col[N], fu[2 * N], zhu[2 * N];
// bool check(int x, int y, vector<vector<int>> &vis)
// {
//   int row = 0, col = 0;
//   for (int i = 0; i < n; i++)
//   {
//     if (vis[x][i] == 1)
//       row++;
//   }
//   for (int i = 0; i < n; i++)
//   {
//     if (vis[i][y] == 1)
//       col++;
//   }
//   int flag1 = 0, flag2 = 0, flag3 = 0, flag4 = 0;
//   // 左上
//   for (int i = x, j = y; i > 0 && j > 0; i--, j--)
//   {
//     if (vis[i][j] == 1)
//       flag1++;
//   }
//   // 右下
//   for (int i = x, j = y; i <= n && j <= n; i++, j++)
//   {
//     if (vis[i][j] == 1)
//       flag2++;
//   }
//   // 右上
//   for (int i = x, j = y; i > 0 && j <= n; i--, j++)
//   {
//     if (vis[i][j] == 1)
//       flag3++;
//   }
//   // 左下
//   for (int i = x, j = y; i <= n && j > 0; i++, j--)
//   {
//     if (vis[i][j] == 1)
//       flag3++;
//   }
//   if (row == 0 && col == 0 && flag1 == 0 && flag2 == 0 && flag3 == 0 && flag4 == 0)
//     return true;
//   else
//     return false;
// }
int cnt = 0;
void print()
{
  if (cnt < 3)
  {
    for (int i = 1; i <= n; i++)
    {
      for (int j = 1; j <= n; j++)
      {
        if (vis[i][j])
          cout << j << " ";
      }
    }
    cout << '\n';
  }
}
void dfs(vector<vector<int>> &vis, int sum, int r) // r为排
{
  if (sum == n)
  {
    print();
    cnt++;
    return;
  }
  // for (int i = 1; i <= n; i++)
  // {
  //   for (int j = 1; j <= n; j++)
  //   {
  //     if (!check(i, j, vis))
  //       continue;
  //     vis[i][j] = 1;
  //     dfs(vis, sum + 1);
  //     vis[i][j] = 0;
  //   }
  // }
  for (int j = 1; j <= n; j++)
  {
    // if (!check(r, j, vis)) // 每次都要check,时间复杂度为o(n!*n),我们每次放旗子就把这个棋子的边界打上标记即可
    //   continue;
    if (col[j] || zhu[r + j] || fu[r - j + n]) // 副对角线+n防止数组越界
      continue;
    col[j] = 1, zhu[r + j] = 1, fu[r - j + n] = 1;
    vis[r][j] = 1;
    dfs(vis, sum + 1, r + 1);
    vis[r][j] = 0;
    col[j] = 0, zhu[r + j] = 0, fu[r - j + n] = 0;
  }
}
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  dfs(vis, 0, 1);
  cout << cnt;
  // your code
  return 0;
}
