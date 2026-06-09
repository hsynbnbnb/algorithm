#include<bits/stdc++.h>
using namespace std;
int n;
// 这是 全局变量初始化
// 此时 n 还没读入，默认是 0
// 等价于：vector<bool> isPrime(1, 1);
unordered_map<int,int>mp;
int main(){
    int n,q;
    cin>>n>>q;
    vector<bool>isPrime(n+1,1);//1表示是质数
    for(int i=2;i<n;i++){
        if(isPrime[i]){
            if((long long)i*i<n){
                for(long long j=i*i;j<n;j+=i){
                    isPrime[j]=0;
                }
            }
        }
    }
    int cnt=1;
    for(int i=2;i<=n;i++){
        if(isPrime[i]){
            mp[cnt]=i;
            cnt+=1;
        }
    }
    while(q--){
        int x;
        cin>>x;
        cout<<mp[x]<<endl;
    }

    return 0;
}