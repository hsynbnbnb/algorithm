#include<bits/stdc++.h>
using namespace std;
int dp[25];
int a[25];
bool conn[405][405];
int pre[26];
vector<int> path;
int main(){
    int n;
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<n;i++){
        for(int j=i+1;j<=n;j++){
            int x;
            cin>>x;
            conn[i][j]=conn[j][i]=x;
        }
    }
    memset(dp,0,sizeof(dp));
    // dp[1]=a[1];//起点不一定是第一个,如果地窖都没有连接，那就取地窖最大的那个
    for(int i=1;i<=n;i++){
    dp[i] = a[i];   // 默认从自己开始
    pre[i] = 0;
}
    for(int i=2;i<=n;i++){
        int sum=0;
        for(int j=1;j<i;j++){      
            // if(conn[i][j]) {
            //     sum=max(dp[j],sum);//注意这里不能写成dp[i]=max(dp[i],dp[j])+a[i] 这会导致每次j循环，a[i]都会自己加一次
            // }
            // dp[i]=sum+a[i];
            if(conn[i][j] && dp[j] + a[i] > dp[i]){
            dp[i] = dp[j] + a[i];
            pre[i] = j;
        }
        }
    }
//使用pre[]数组记录前驱写法，这与冰岛人那道题的输入方法一致
int end = 1;
for(int i=2;i<=n;i++){
    if(dp[i] > dp[end]) end = i;
}
while(end){
    path.push_back(end);
    end = pre[end];
}
reverse(path.begin(), path.end());
for(int i=0;i<path.size();i++){
    if(i<n-1){
        cout<<path[i]<<" ";
    }
    else{
        cout<<path[i];
    }
}
cout<<endl;
    cout<<*max_element(dp,dp+n+1);
    return 0;
}