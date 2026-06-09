#include <bits/stdc++.h>
using namespace std;
// char grid[6][6];
long long ans = 0;
vector<vector<char>> grid(6, vector<char>(6));
bool check(vector<vector<char>> &grid)
{
  int cnt0 = 0, cnt1 = 0;

  // 统计棋子
  for (int i = 1; i <= 5; i++)
  {
    for (int j = 1; j <= 5; j++)
    {
      if (grid[i][j] == '0')
        cnt0++;
      if (grid[i][j] == '1')
        cnt1++;
    }
  }

  // ✔ 条件1：数量必须满足 13:12
  if (!(cnt0 == 13 && cnt1 == 12))
    return false;

  // ✔ 条件2：不能有五连

  // 横
  for (int i = 1; i <= 5; i++)
  {
    if (grid[i][1] != '.' &&
        grid[i][1] == grid[i][2] &&
        grid[i][2] == grid[i][3] &&
        grid[i][3] == grid[i][4] &&
        grid[i][4] == grid[i][5])
      return false;
  }

  // 竖
  for (int j = 1; j <= 5; j++)
  {
    if (grid[1][j] != '.' &&
        grid[1][j] == grid[2][j] &&
        grid[2][j] == grid[3][j] &&
        grid[3][j] == grid[4][j] &&
        grid[4][j] == grid[5][j])
      return false;
  }
  // 主对角线
  if (grid[1][1] != '.' &&
      grid[1][1] == grid[2][2] &&
      grid[2][2] == grid[3][3] &&
      grid[3][3] == grid[4][4] &&
      grid[4][4] == grid[5][5])
    return false;

  // 副对角线
  if (grid[1][5] != '.' &&
      grid[1][5] == grid[2][4] &&
      grid[2][4] == grid[3][3] &&
      grid[3][3] == grid[4][2] &&
      grid[4][2] == grid[5][1])
    return false;

  return true;
}
// 设0是白棋,1是黑棋
// void dfs(vector<vector<char>> &grid) // 改成&,不需要再次复制
// {
//   if (check(grid))
//   {
//     ans++;
//     return;
//   }
//   for (int i = 1; i <= 5; i++)
//   {
//     for (int j = 1; j <= 5; j++)
//     {
//       if (grid[i][j] != '.')
//         continue;
//       // 这种写法会漏解,因为假设当前点填的是0,后续发现这个0不对需要回溯,但是你没有考虑回溯后
//       // 这个点填1的情况,因此我们需要的是选或不选的思路
//       // // 研究所有情况
//       // if (state == 0)
//       // { // 如果当前是0则填0，并往下递推1
//       //   grid[i][j] = '0';
//       //   dfs(grid, '1');
//       //   grid[i][j] = '.';
//       // }
//       // else
//       // {
//       //   grid[i][j] = '1';
//       //   dfs(grid, '0');
//       //   grid[i][j] = '.';
//       // }
//       // 这样写的话就需要额外判断轮流落子的问题了
//       grid[i][j] = '1';
//       dfs(grid);
//       grid[i][j] = '.';
//       grid[i][j] = '0';
//       dfs(grid);
//       grid[i][j] = '.';
//     }
//   }
//   // return; void 不需要在这里写个return,反而bool 需要
// }
//
void dfs(int pos, int cnt0)
{
  if (cnt0 > 13)
    return;

  if (pos == 25)
  {
    if (check(grid))
    {
      ans++;
    }
    return;
  }
  int x = pos / 5 + 1;
  int y = pos % 5 + 1;
  grid[x][y] = '1';
  dfs(pos + 1, cnt0);
  grid[x][y] = '0';
  dfs(pos + 1, cnt0 + 1);
}
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  for (int i = 1; i <= 5; i++)
  {
    for (int j = 1; j <= 5; j++)
    {
      grid[i][j] = '.';
    }
  }
  dfs(0, 0);
  cout << ans;
  // your code
  return 0;
}
// 小结:
// 与解数独不同,本题是组合型,即不能枚举所有棋子的落子情况(如上面写的错误的dfs),这种情况会多算,比如把一个白棋放在左上角,之后把黑棋放在右下角
// 回溯后，就有可能先把黑棋放在右下角,白棋放在左上角
// 本题的dfs设置很巧妙:只研究当前位置放白棋还是黑棋,用pos来记录以放置的棋子数目,x,y的坐标用pos来计算,不会产生多算的情况

// 注意void和bool dfs最后for循环的return 问题