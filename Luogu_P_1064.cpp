#include <bits/stdc++.h>
using namespace std;
const int N=5*1e4;
int dp[N];
struct thing {
    int v, p, q;   // 价格v，重要度p，所属主件q
    int lc, rc;    // 左附件、右附件（最多两个）
    int s;         // v * p，价值
} a[70]; 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n,m;
    cin>>n>>m;
    for(int i=1;i<=m;i++){
        cin>>a[i].v>>a[i].p>>a[i].q;
        if(a[i].q!=0){
            if(a[a[i].q].lc==0){a[a[i].q].lc=i;}
            else{
                a[a[i].q].rc=i;
            }
        }
        a[i].s=a[i].v*a[i].p;
    }
    for(int i=1;i<=m;i++){
        if(a[i].q!=0)continue;
        for(int j=n;j>=0;j--){
            // if(j<a[i].v) dp[j]=dp[j-1];//不买    这里 if(j<a[i].v)不对，后面j-a[i].v-a[a[i].lc有可能越界
            // else{
            //     if(a[a[i].q].lc==0&&a[a[i].q].rc==0)//买一个主件
            //     dp[j]=max(dp[j-1],dp[j-a[i].v]+a[i].s);
            //     if(a[a[i].q].lc!=0&&a[a[i].q].rc==0)//买一个主件+一个附件
            //     dp[j]=max(dp[j-1],dp[j-a[i].v-a[a[i].lc].v]+a[i].s+a[a[i].lc].s);
            //     if(a[a[i].q].lc==0&&a[a[i].q].rc!=0)//买一个主件+另一个附件
            //     dp[j]=max(dp[j-1],dp[j-a[i].v-a[a[i].rc].v]+a[i].s+a[a[i].rc].s);
            //     if(a[a[i].q].lc!=0&&a[a[i].q].rc!=0)//买一个主件+两个主件
            //     dp[j]=max(dp[j-1],dp[j-a[i].v]+a[i].s);
            // }
            if(j >= a[i].v)  dp[j] = max(dp[j], dp[j - a[i].v] + a[i].s);
            if(a[i].lc != 0 && j >= a[i].v + a[a[i].lc].v)   dp[j] = max(dp[j], dp[j - a[i].v - a[a[i].lc].v]+ a[i].s + a[a[i].lc].s);
            if(a[i].rc != 0 && j >= a[i].v + a[a[i].rc].v)   dp[j] = max(dp[j], dp[j - a[i].v - a[a[i].rc].v]+ a[i].s + a[a[i].rc].s);
            if(a[i].lc != 0 && a[i].rc != 0 &&  j >= a[i].v + a[a[i].lc].v + a[a[i].rc].v)  dp[j] = max(dp[j],dp[j - a[i].v - a[a[i].lc].v - a[a[i].rc].v] + a[i].s + a[a[i].lc].s + a[a[i].rc].s);
            if(j <a[i].v) dp[j]=dp[j-1];
        }
    }
    cout<<dp[n];
    // your code
    return 0;
}
//分组背包:以一个主件为一组
// 1️⃣ 组内不是“单个物品”，而是「组合」

// 经典分组背包：

// 从 A₁ / A₂ / A₃ 中选一个

// 本题：

// 从 {} / {主} / {主+附1} / {主+附2} / {主+附1+附2} 中选一个

// 👉 选项本身就是“物品组合”

// 2️⃣ 组内选项数量是常数（≤ 4）

// 所以你不需要：

// for (选项 in 这一组)

// 而是直接：

// if (能买方案1) ...
// if (能买方案2) ...
// ...

// 这在代码形态上看起来更像「普通 01 背包」。