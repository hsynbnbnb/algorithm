// #include <bits/stdc++.h>
// using namespace std;
// int grid[6][6] = {
//     {11, 8, 3, 27, 24, 1},
//     {2, 21, 16, 35, 17, 4},
//     {9, 29, 20, 30, 5, 10},
//     {36, 33, 13, 6, 23, 7},
//     {31, 14, 15, 28, 12, 25},
//     {34, 19, 18, 37, 22, 39},
// };
// struct Node
// {
//   pair<int, int> c, b;
// };
// bool check(Node &c, Node &b)
// {
//   set<pair<int, int>> s;
//   s.insert(c.c);
//   s.insert(b.c);
//   s.insert(c.b);
//   s.insert(b.b);
//   return s.size() == 4;//使用set来判断集合归属,点线是否重叠
// }
// int main()
// {
//   ios::sync_with_stdio(false);
//   cin.tie(nullptr);
//   vector<Node> a;
//   for (int i = 0; i < 5; i++)
//   {
//     for (int j = 0; j < 5; j++)
//     {
//       if ((grid[i][j] + grid[i][j + 1]) % 2 != 0)
//       {
//         a.push_back({{i, j}, {i, j + 1}});
//       }
//       if ((grid[i][j] + grid[i + 1][j]) % 2 != 0)
//       {
//         a.push_back({{i, j}, {i + 1, j}});
//       }
//     }
//   }
//   for (int i = 0; i < 5; i++)
//   {
//     if ((grid[i][5] + grid[i + 1][5]) % 2 != 0)
//     {
//       a.push_back({{i, 5}, {i + 1, 5}});
//     }
//   }
//   for (int i = 0; i < 5; i++)
//   {
//     if ((grid[5][i] + grid[5][i + 1]) % 2 != 0)
//     {
//       a.push_back({{5, i}, {5, i + 1}});
//     }
//   }
//   int ans = 0;
//   for (auto i = a.begin(); i != a.end(); i++)
//   {
//     for (auto j = i + 1; j != a.end(); j++)
//     {
//       // if(!check(a[i],a[j])) continue; i是迭代器,不是数组下标
//       if (!check(*i, *j))
//         continue;
//       for (auto k = j + 1; k != a.end(); k++)
//       {
//         if (check(*i, *j) && check(*i, *k) && check(*j, *k))
//           ans++;
//       }
//     }
//   }
//   cout << ans;
//   // your code
//   return 0;
// }

#include <bits/stdc++.h>
using namespace std;

int grid[6][6] = {
    {11, 8, 3, 27, 24, 1},
    {2, 21, 16, 35, 17, 4},
    {9, 29, 20, 30, 5, 10},
    {36, 33, 13, 6, 23, 7},
    {31, 14, 15, 28, 12, 25},
    {34, 19, 18, 37, 22, 39},
};

bool vis[6][6];
int ans = 0;

void dfs(int cnt, int start) // 添加start,枚举下一个点选哪个
{
  if (cnt == 3)
  {
    ans++;
    return;
  }
  // for (int pos = 0; pos < 36; pos++) 写成这样就是全排列了,会有重复计算的,与最下面的注释写法相同
  for (int pos = start; pos < 36; pos++)
  {
    int i = pos / 6;
    int j = pos % 6;
    // 横的
    if (j + 1 < 6 && !vis[i][j] && !vis[i][j + 1])
    {
      if ((grid[i][j] + grid[i][j + 1]) % 2 == 1)
      {
        vis[i][j] = vis[i][j + 1] = 1;

        dfs(cnt + 1, pos + 1);

        vis[i][j] = vis[i][j + 1] = 0;
      }
    }
    if (i + 1 < 6 && !vis[i][j] && !vis[i + 1][j])
    {
      if ((grid[i][j] + grid[i + 1][j]) % 2 == 1)
      {
        vis[i][j] = vis[i + 1][j] = 1;

        dfs(cnt + 1, pos + 1);

        vis[i][j] = vis[i + 1][j] = 0;
      }
    }
    // 竖的
  }
}
int main()
{
  dfs(0, 0);
  cout << ans;
}
// 会导致重复计算
//  void dfs(int cnt)
//  {
//      if(cnt == 3)
//      {
//          ans++;
//          return;
//      }

//     for(int i=0;i<6;i++)
//     {
//         for(int j=0;j<6;j++)
//         {
//             // 横着
//             if(j+1<6 && !vis[i][j] && !vis[i][j+1])
//             {
//                 if((grid[i][j]+grid[i][j+1])%2==1)
//                 {
//                     vis[i][j]=vis[i][j+1]=1;

//                     dfs(cnt+1);

//                     vis[i][j]=vis[i][j+1]=0;
//                 }
//             }

//             // 竖着
//             if(i+1<6 && !vis[i][j] && !vis[i+1][j])
//             {
//                 if((grid[i][j]+grid[i+1][j])%2==1)
//                 {
//                     vis[i][j]=vis[i+1][j]=1;

//                     dfs(cnt+1);

//                     vis[i][j]=vis[i+1][j]=0;
//                 }
//             }
//         }
//     }
// }