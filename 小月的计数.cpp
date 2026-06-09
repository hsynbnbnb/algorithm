#include<bits/stdc++.h>
using namespace std;
  long long a,b;
    int m;
    //  int cntA[1000005];
    // int cntB[1000005];

long long ksm(long long a,long long b){//a不可以用int  ，因为下面有a*a,使用int很可能把long long截掉
    long long ans=1;
    long long n=b;
    while(n){
        if(n&1){
           // ans*=a%m; ans = ans * (a % m);   // ans 可能爆 long long
           ans = ans * a % m;
        }
        a = a * a %m;
        n>>=1;
    }
    return ans;
}
int main(){
    cin>>a>>b>>m;//定义问题：先赋值，才可以定义如下vector的范围
       vector<long long>cntA(m);
     vector<long long>cntB(m);
    for(int i=0;i<m;i++){
        cntA[ksm(i,a)%m]++;
        cntB[ksm(i,b)%m]++;
    }
    long long ans=0;
    for(int i=0;i<m;i++){
        ans+=cntA[i]*cntB[i];
    }
    cout<<ans;
    return 0;
}

// 每个 int 占 4 字节 → 1000005 * 4 ≈ 4MB。

// 栈空间通常在 1MB~8MB 左右（取决于平台和编译器）。

// 结论：

// 在一般 OJ 上，函数内开 1000005 个 int 很可能导致 栈溢出。

// 安全的做法是控制在几十万以内，比如 int cntB[200000] 基本没问题。或者定义在全局  或者直接用vector