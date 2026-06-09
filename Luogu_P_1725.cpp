// #include <bits/stdc++.h>
// using namespace std;
// const int N=2*1e5+5;
// int dp[N];
// int main() {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);
//     int n,l,r;
//     cin>>n>>l>>r;
//     vector<int>a(N);
//     for(int i=0;i<n+1;i++)cin>>a[i];
//     memset(dp,128,sizeof(dp));
//     dp[0]=0;
//     int ans=INT_MIN;
//     for(int i=0;i<n+r;i++){
//         for(int j=max(0,i-r);j<=i-l;j++){
//            dp[i]=max(dp[i],dp[j]+a[i]);
//         }
//         if(i>=n) ans=max(ans,dp[i]);//注意走到n的时候也要算入答案，题目说的是只要她下一步的位置编号大于 N 就算到达对岸
//     }
//     cout<<ans;
//     // your code
//     return 0;
// }
//  //dp[i]=max(dp[i],dp[i-k]+a[i]);与dp[i]=max(dp[i],dp[i-k])+a[i];逻辑不等效


//对dp求滑窗最大值
 #include <bits/stdc++.h>
using namespace std;
const int N=4*1e5+10;//留心dp空间，这是由下面的循环边界决定的
int dp[N];
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,l,r;
    cin>>n>>l>>r;
    vector<int>a(N);
    for(int i=0;i<n+1;i++)cin>>a[i];
    memset(dp,0xcf,sizeof(dp));
    dp[0]=0;
    int ans=INT_MIN;
    deque<int>q;
    for(int i=l;i<n+r;i++){
       while(!q.empty()&&dp[q.back()]<=dp[i-l]){
        q.pop_back();
       }q.push_back(i-l);//窗口右端点
       int left=i-r;//左端点
        if (q.front() < left) { // 队首离开窗口
                q.pop_front();
        }
       if(!q.empty())dp[i]=dp[q.front()]+a[i];//注意这里的条件不是left>=0，一开始窗口长度小于r-l是合法的，区别灵神的滑窗最大值模板
        if(i>=n) ans=max(ans,dp[i]);
    }
    cout<<ans;
    // your code
    return 0;
}
 //dp[i]=max(dp[i],dp[i-k]+a[i]);与dp[i]=max(dp[i],dp[i-k])+a[i];逻辑不等效