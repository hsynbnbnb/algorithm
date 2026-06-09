#include<bits/stdc++.h>
using namespace std;
int n,k;
long long x1=0;//分子
long long x2=0;//分母
int a[25];
int flag=1;
//时间复杂度怎么分析?抛开这个质心性质来讲  为什么想不到搜索?
void dfs(int pos,int cnt,long long sum1,long long sum2){
    if(!flag) return;
    if(cnt==k){
        if(sum1*x1==sum2*x2){
            cout<<"Yes";
            flag=0;
        }
         return;//注意这个双if  ，其return不应该在内if里(后续pos>n不影响结果但是会导致结果变慢)
    }
        if(pos>n) return;
      dfs(pos + 1, cnt + 1,sum1 + a[pos],sum2 +1LL*a[pos] * pos);
         dfs(pos + 1, cnt, sum1, sum2);

}
int main(){
    cin>>n>>k;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }

    for(int i=1;i<=n;i++){
        x1+=1LL*i*a[i];
        x2+=a[i];
    }
    dfs(1,0,0,0);
    if(flag){
        cout<<"No";
    }
    return 0;
}


// int sum1[25];
// int sum2[25];
// for(int i=0;i<n;i++){
    //     sum1[i+1]=sum1[i]+a[i+1];
    //     sum2[i+1]=sum2[i]+(a[i+1]*(i+1));
    // }
    // for(int i=0;i<n;i++){
    //    cout<<sum1[i+1]<<" "<<endl;
    // }
    //  for(int i=0;i<n;i++){
    //    cout<<sum2[i+1]<<" ";
    // }
    // //先确定xc
    // //以n-k为区间长度进行遍历，看当前区间是否为xc
    // //前缀和！！
    // int cnt=n-k-1;
    // for(int i=1;i+cnt<n;i++){
    //     double ans=1.0*(sum2[i+cnt]-sum2[i-1])/(sum1[i+cnt]-sum1[i-1]);
    //     if(ans==xc){
    //         cout<<"Yes";
    //         return 0;
    //     }   
    // }
    // cout<<"No";

//     void solve() {
//     int n, k, S = 0, T = 0;
//     cin >> n >> k;
//     vector<int> a(n);
//     for (int i = 0; i < n; ++i)
//         cin >> a[i], S += a[i], T += a[i] * (i + 1);
//     for (int mask = 0; mask < (1 << n); ++mask) {
//         if (__builtin_popcount(mask) != k)
//             continue;
//         int s = 0, t = 0;

//         for (int i = 0; i < n; ++i) {
//             if (mask & (1 << i)) {
//                 s += a[i];
//                 t += a[i] * (i + 1);
//             }
//         }
//         if (t * S == T * s) {
//             cout << "Yes" << endl;
//             return;
//         }
//     }
//     cout << "No" << endl;
// }