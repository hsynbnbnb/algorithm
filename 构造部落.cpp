#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,q,s;
    cin>>n>>q>>s;
    vector<int>a(n);
    vector<long long>sum(n+1);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    sum[0]=s;
    for(int i=0;i<n;i++){
        sum[i+1]=sum[i]+a[i];
    }
    while(q--){
        int x,y;
        cin>>x>>y;
        long long ans=0;
        ans=(y-1)+sum[x-1];
        cout<<ans<<'\n';
    }
    // your code
}
