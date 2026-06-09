#include<bits/stdc++.h>
using namespace std;
//问题就是(a1)的(a2*a3*...an)是不是专一数
//如果直接用质因数分解，时间复杂度会爆炸
//但如果a1的质因数只有1个或者0个,那么一定成立  ，否则不成立
int zys(int x){
    int ans=0;
    for(int j=2;j*j<=x;j++){
        int flag=1;
        while(x%j==0){
            flag=0;
            x/=j;
        }
        if(!flag) ans++;
    }
    if(x>1){
        ans++;
    }
    if(ans<=1){
        return 1;
    }else{
        return 0;
    }
}
int main(){
    int  t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>h(n);
        for(int i=0;i<n;i++){
            cin>>h[i];
        }
       bool ok = false;
    for(int i = 0; i < n; i++){
    if(zys(h[i])){
        ok = true;
        break;
    }
}
cout << (ok ? "YES\n" : "NO\n");

    }

    return 0;
}