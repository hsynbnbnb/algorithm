// #include <bits/stdc++.h>
// using namespace std;
// const int N = 15;
// int dp[N][N];
// int a[N][N];
// int main()
// {
//   ios::sync_with_stdio(false);
//   cin.tie(nullptr);
//   int n;
//   cin >> n;
//   while (1)
//   {
//     int x, y, z;
//     cin >> x >> y >> z;
//     if (x == 0 && y == 0 && z == 0)
//       break;
//     a[x][y] = z;
//   }
//   pair<int, int> temp[N][N];
//   // for (int i = 1; i <= n; i++)
//   // {
//   //   for (int j = 1; j <= n; j++)
//   //   {
//   //     // dp[i][j]=max(dp[i-1][j],dp[i][j-1])+a[i][j];
//   //     if (dp[i - 1][j] > dp[i][j - 1])
//   //     {
//   //       dp[i][j] = dp[i - 1][j] + a[i][j];
//   //       temp.push_back(make_pair(i - 1, j));
//   //     }
//   //     else if (dp[i - 1][j] <= dp[i][j - 1])
//   //     {
//   //       dp[i][j] = dp[i][j - 1] + a[i][j];
//   //       temp.push_back(make_pair(i, j - 1));
//   //     }
//   //   }
//   // }

//   // int sum = 0;
//   // sum += dp[n][n];
//   // for (int j = 0; j < temp.size(); j++)
//   // {
//   //   auto it = temp.begin() + j;
//   //   int x = it->first;
//   //   int y = it->second;
//   //   a[x][y] = 0;
//   // }
//   for (int j = 2; j <= n; j++)
//   {
//     dp[1][j] = dp[1][j - 1] + a[1][j];
//     temp[1][j] = {1, j - 1};
//   }
//   // 初始化第一列（只能从上面来）
//   for (int i = 2; i <= n; i++)
//   {
//     dp[i][1] = dp[i - 1][1] + a[i][1];
//     temp[i][1] = {i - 1, 1};
//   }
//   for (int i = 2; i <= n; i++)
//   {
//     for (int j = 2; j <= n; j++)
//     {
//       if (dp[i - 1][j] > dp[i][j - 1])
//       {
//         dp[i][j] = dp[i - 1][j] + a[i][j];
//         temp[i][j] = {i - 1, j}; // 记录前驱
//       }
//       else
//       {
//         dp[i][j] = dp[i][j - 1] + a[i][j];
//         temp[i][j] = {i, j - 1}; // 记录前驱
//       }
//     }
//   }
//   int sum = 0;
//   sum += dp[n][n];
//   memset(dp, sizeof(dp), 0);
//   vector<pair<int, int>> path;
//   int x = n, y = n;
//   while (1)
//   {
//     path.push_back({x, y});
//     if (x == 1 && y == 1)
//       break;
//     auto pre = temp[x][y];
//     x = pre.first;
//     y = pre.second;
//   }
//   for (auto &p : path)
//   {
//     a[p.first][p.second] = 0;
//   }
//   for (int i = 2; i <= n; i++)
//   {
//     for (int j = 2; j <= n; j++)
//     {
//       if (dp[i - 1][j] > dp[i][j - 1])
//       {
//         dp[i][j] = dp[i - 1][j] + a[i][j];
//       }
//       else
//       {
//         dp[i][j] = dp[i][j - 1] + a[i][j];
//       }
//     }
//   }
//   sum += dp[n][n];
//   cout << sum;
//   // your code
//   return 0;
// }

// // for (int i = 1; i <= n; i++)
// // {
// //   for (int j = 1; j <= n; j++)
// //   {
// //     cout << dp[i][j] << " ";
// //   }
// //   cout << endl;
// // }
