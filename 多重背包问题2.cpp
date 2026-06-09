// #include<bits/stdc++.h>
// using namespace std;
// int N,V;
// int dp[1005][2005];
// int v[1005],w[1005],s[1005];
// int main(){
//     cin>>N>>V;
//     for(int i=1;i<=N;i++){//一般第一位默认什么都没有选，比较符合大部分的情况
//         cin>>v[i]>>w[i]>>s[i];
//     }
//     memset(dp,0,sizeof(dp));//0 -1  int不可以用0x3f
//     for(int i=1;i<=N;i++){
//         for(int j=0;j<=V;j++){
//            if(j<v[i]){dp[i][j]=dp[i-1][j];}//只能不选
//           else
//           { for(int k=0;k<=s[i]&&k*v[i]<=j;k++){//当前不选到s[i]个
//                 dp[i][j]=max(dp[i][j],dp[i-1][j-k*v[i]]+w[i]*k);//w[i]*k容易漏
//             }
//         }}
//     }

//     cout<<dp[N][V];
//     return 0;
// }
// for(int i=1;i<=N;i++){
//         for(int j=0;j<=V;j++){
//             for(int k=1;k<=s[i];k++){
//                 if(j<v[i]*k) dp[i][j]=dp[i-1][j];
//                 else dp[i][j]=max(dp[i-1][j],dp[i-1][j-k*v[i]]+w[i]*k);
//   }错误写法 ，混淆了有k循环和没k循环的背包形式  ,这份代码在有k的循环下，dp[i][j]都被重新赋值而不是所有 k 取 max，换句话说想象y总画的那个集合，错误代码并不是在集合里找max，而是找的集合最后一个元素当作dp[i][j]  、

#include <bits/stdc++.h>
using namespace std;
const int N = 1e3 + 5;
int dp[N][N];
int value[N];
int weight[N];
int s[N];
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n, v;
  cin >> n >> v;
  for (int i = 1; i <= n; i++)
    cin >> weight[i] >> value[i] >> s[i];
  for (int i = 1; i <= n; i++)
  {
    for (int j = 0; j <= v; j++) // 不能让j从weight[i]开始,否则下面的j<weight[i]没有意义
    {
      dp[i][j] = dp[i - 1][j];
      for (int k = 1; k <= s[i]; k++)
      {
        if (j >= k * weight[i])
          dp[i][j] = max(dp[i][j], dp[i - 1][j - k * weight[i]] + k * value[i]);
      }
    }
  }
  cout << dp[n][v];
  // your code
  return 0;
}
