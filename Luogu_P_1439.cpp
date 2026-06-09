#include <bits/stdc++.h>
using namespace std;
int text1[100005];
int text2[100005];
int dp[100005];
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    for(int i=0;i<n;i++) cin>>text1[i];
    for(int i=0;i<n;i++) cin>>text2[i];
    memset(dp,0,sizeof(dp));
     for(int i=1;i<=n;i++){//Line 14: Char 28: runtime error: index -1 out of bounds for type 'int[100][100]' (solution.cpp)数组越界
        for(int j=1;j<=n;j++){
            if(text1[i-1]==text2[j-1]){//这里的索引不要写反了,并且还要-1
                dp[j]=1+dp[j-1];
            }else{
                dp[j]=max(dp[j],dp[j-1]);
            }
        }
    }
//问：为什么 j 不能倒序循环？
// 答：本题 f[i+1][j+1] 需要从 f[i+1][j] 转移过来，这只能正序枚举 j。倒序枚举的话，f[i+1][j] 还没有计算出来。
    cout<< dp[n];
    // your code
    return 0;
}
