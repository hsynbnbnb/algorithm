#include <bits/stdc++.h>
using namespace std;
       int dp[2005][2005];
int minDistance(string word1, string word2) {
        int n1=word1.size(),n2=word2.size();
        for(int i=0;i<=n1;i++){
            dp[i][0]=i;
        }
        for(int i=0;i<=n2;i++){
            dp[0][i]=i;
        }
        for(int i=1;i<=n1;i++){
            for(int j=1;j<=n2;j++){
                if(word1[i-1]==word2[j-1]){
                    dp[i][j]=dp[i-1][j-1];
                }else{
                    dp[i][j]=1+min(dp[i-1][j],min(dp[i][j-1],dp[i-1][j-1]));//min只能含有两个量
                }
            }
        }
        return dp[n1][n2];
    }
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
	string s1,s2;
    cin>>s1>>s2;
    cout<<minDistance(s1,s2);
    // your code
    return 0;
}
