#include <bits/stdc++.h>
using namespace std;
const int mod=998244353;
int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>a(n+1);
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        int mn=INT_MAX;
        for(int i=1;i<=n;i++){
            int x;
            cin>>x;
            mn=min(mn,x);
        }
        int x=0,y=0;
        for(int i=1;i<=n;i++){
            if(a[i]>mn){
                x++;
            }else{
                y++;
            }
        }
        int ans=1;
        for(int i=1;i<=x;i++){
            ans=(1LL*ans*i)%mod;//取模
        }
        for(int i=1;i<=y;i++){
            ans=(1LL*ans*i)%mod;
        }
        cout<<ans<<endl;
    }
    return 0;
}
