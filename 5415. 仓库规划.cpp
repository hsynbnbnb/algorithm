#include <bits/stdc++.h>
using namespace std;
int a[1005][15];
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n, m;
  cin >> n >> m;
  for (int i = 1; i <= n; i++)
  {
    for (int j = 1; j <= m; j++)
    {
      cin >> a[i][j];
    }
  }
  for (int l = 1; l <= n; l++)
  {
    int flag1 = 1;
    for (int i = 1; i <= n; i++)
    {
      if (i == l)
        continue;
      int flag = 1;
      for (int j = 1; j <= m; j++)
      {
        if (a[l][j] >= a[i][j])
        {
          flag = 0;
          break;
        }
      }
      if (flag)
      {
        cout << i << endl;
        flag1 = 0;
        break;
      }
    }
    if (flag1)
    {
      cout << "0" << endl;
    }
  }
  //	cout<<ans;
  return 0;
}
