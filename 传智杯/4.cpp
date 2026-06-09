#include<bits/stdc++.h>
using namespace std;
const int mod=10007;
int myPow(int x,int N){
    int ans=1;
    long long n=N;
    if(n<0){
        n=-n;
        x=1/x;
    }
    while(n){
        if(n&1){
            ans=(ans*x)%mod;//% 只能用于整数类型  
        }
        x=(x*x)%mod;
        n>>=1;
    }
    return ans;
}
int main(){
    string s;
    cin>>s;
    vector<int>a;
   int sum=1;
      for(int i=0;i<s.size()-1;i++){//计算所有乘积
        if(s[i]=='-'){
            a.push_back(-1*(s[i+1]-'0'));
            int x=(s[i+1]-'0')*-1;
            x=(x%mod+mod)%mod;
            sum=(sum*x)%mod;
        }if(s[i]=='+'){
            a.push_back(s[i+1]-'0');
            int x=(s[i+1]-'0');
            sum=(sum*x)%mod;
        }
    }
    int ans=0;
    sum=(sum%mod+mod)%mod;
    for(int i=0;i<a.size();i++){
        int x=(a[i]+mod)%mod;
        ans=(ans+sum*myPow(x,mod-2)%mod)%mod;
    }
    cout<<ans<<endl;
    return 0;
} 
// (a/b)%mod=a*(b^(mod-2))