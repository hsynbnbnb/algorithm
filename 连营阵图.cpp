#include <bits/stdc++.h>
using namespace std;
const int N = 3 * 1e5 + 5;
char grid[2][N];
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n;
  cin >> n;
  for (int i = 0; i < 2; i++)
  {
    for (int j = 0; j < n; j++)
    {
      cin >> grid[i][j];
    }
  }
  int ans = 1;
  for (int i = 0; i < n; i++)
  {
    char up = grid[0][i];
    char down = grid[1][i];
    if (i == 0)
    {
      if (up != down)
        ans++;
    }
    else
    {
      char pup = grid[0][i - 1];
      char pdown = grid[1][i - 1];
      if (up != down)
      {
        if (up == pup && down == pdown)
          continue;
        ans++;
        if (up != pup && down != pdown)
          ans++;
      }
      else
      {
        if (up != pup && down != pdown)
          ans++;
      }
    }
  }
  cout << ans;
  // your code
  return 0;
}