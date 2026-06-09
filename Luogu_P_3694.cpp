#include <bits/stdc++.h>
using namespace std;
int n, m;
int cnt[25];
int vis[25];
int a[25];
vector<int> path;
int ans = INT_MAX;

int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> m;
  for (int i = 1; i <= n; i++)
  {
    int x;
    cin >> x;
    a[i] = x;
    cnt[x]++;
  }
  cout << ans;
  // your code
  return 0;
}

// void dfs(int vis[])
//  {
//    if (path.size() == m)
//    {
//      int temp = 1;
//      int cnt2 = 0;
//      for (int i = 0; i < path.size(); i++)
//      {
//        int k = path[i];
//        for (int j = 0; j < cnt[k]; j++)
//        {
//          if (a[temp++] != k)
//            cnt2++;
//        }
//      }
//      ans = min(ans, cnt2);
//      return;
//    }
//    for (int i = 1; i <= m; i++) // m的全排列
//    {
//      if (vis[i])
//        continue;
//      vis[i] = 1;
//      path.push_back(i);
//      dfs(vis);
//      vis[i] = 0;
//      path.pop_back();
//    }
//  }