// #include <bits/stdc++.h>
// using namespace std;
// const int mod= 998244353;
// int main() {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);
// 	int n;
//     int ans=0;
//     cin>>n;
//     vector<int>a(n);
//     for(int i=0;i<n;i++) cin>>a[i];
//       for (int mask = 1; mask < (1 << n); ++mask){//注意mask不能从0开始，否则后续会出现vis.size==0的情况
//         vector<int>vis;
//         int flag=1;
//         for(int i=0;i<n;i++){
//             if(mask&(1<<i)){
//                 vis.push_back(a[i]);
//             }
//         }//枚举子集并选出当前集合
//         if(vis.size()==1||vis.size()==2)ans=(ans+1)%mod;
//         else{
//         for(int i=1;i<vis.size()-1;i++){
//             if((vis[i+1]-vis[i])!=(vis[i]-vis[i-1])){
//                 flag=0;
//                 break;
//             }
//         }
//         if(flag) ans=(ans+1)%mod;
//       }
//     }
//     cout<<ans;
//     // your code
//     return 0;
// } 30分做法
#include <bits/stdc++.h>
using namespace std;
const int mod = 998244353;
const int N = 1e3 + 5;
// int dp[N][N];
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n;
  cin >> n;
  vector<int> a(n);
  for (int i = 0; i < n; i++)
    cin >> a[i];
  map<pair<int, int>, int> dp; // dp[i][d] 表示以i结尾的,公差为d的等差数列个数，可以穷尽所有情况,使用map可以防止负数下标
  long long ans = n;           // 长度为1
  for (int i = 0; i < n; i++)
  {
    for (int j = 0; j < i; j++)
    { // 枚举选哪个，可以穷尽所有情况
      int d = a[i] - a[j];
      dp[{i, d}] = (dp[{i, d}] + dp[{j, d}] + 1) % mod;
      ans = (ans + dp[{j, d}] + 1) % mod;
      // 不是ans=(ans+dp[i][d])!! 这样是重复计算
      // 这题ans的统计也是一个难点,不是在末尾统计,而是边更新dp值,边记录答案
    }
  }
  cout << ans;
  // your code
  return 0;
}
// int val = dp[{j, d}] + 1;的意思假设：

// dp[{j, d}] = 3

// 表示之前有 3 个序列，比如：

// [a, b, j]
// [c, d, j]
// [e, f, j]

// 它们的公差都是 d

// 那么现在接上 i 后：

// [a, b, j, i]
// [c, d, j, i]
// [e, f, j, i]

// 👉 这 3 个序列全部可以扩展

// 同时，(j, i) 这个新序列也要算

// 所以总共是：

// 3（扩展来的） + 1（新生成的长度2）

// 也就是：

// dp[{j, d}] + 1