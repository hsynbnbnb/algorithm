// #include<bits/stdc++.h>
// using namespace std;
// int a[1005][1005];
// int memo[1005][1005];
//     int n;
// //此题目想不出什么剪枝策略  故考虑记忆化搜索/dp
// //如何定义memo,从记忆化搜索的本质出发，即一个点之前被经过并记录后,再次被经过后就不需要继续往下搜了
// //也就是说dfs只要记录当前点就可以了,然后返回int类型  如void dfs(int u ,int sum) 的定义方式有出入，到时候再对比一下各个dfs的定义方式
// int  dfs(int i,int j){
//     if(i==n) return a[i][j];
//     int &res=memo[i][j];
//     if(res!=-1){
//         return res;
//     } 
//     res=max(dfs(i+1,j),dfs(i+1,j+1))+a[i][j];
//     return res;
// }
// int main(){
//     cin>>n;
//     for(int i=1;i<=n;i++){
//         for(int j=1;j<=i;j++){
//             cin>>a[i][j];
//         }
//     }
//     memset(memo,-1,sizeof(memo));
//     cout<<dfs(1,1);
//     return 0;
// }

#include<bits/stdc++.h>
using namespace std;
int a[1005][1005];
int dp[1005][1005];
    int n;
//此题目想不出什么剪枝策略  故考虑记忆化搜索/dp
//如何定义memo,从记忆化搜索的本质出发，即一个点之前被经过并记录后,再次被经过后就不需要继续往下搜了
//也就是说dfs只要记录当前点就可以了,然后返回int类型  如void dfs(int u ,int sum) 的定义方式有出入，到时候再对比一下各个dfs的定义方式
//记忆化->dp  递归改循环  边界要处理
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cin>>a[i][j];
        }
    }
    int ans=-1;
    memset(dp,0,sizeof(dp));
    dp[1][1]=a[1][1];
    ans=max(ans,a[1][1]);//如果接下来的for循环没有更新一开始的dp值，就需要额外判断,这启发我要留心单个示例的情况
    for(int i=2;i<=n;i++){
        for(int j=1;j<=i;j++){
            dp[i][j]=max(dp[i-1][j-1],dp[i-1][j])+a[i][j];
                 ans=max(ans,dp[i][j]);
        }
    }
    cout<<ans;
    return 0;
}