#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<long long>a(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        long long ans;
        if(n==2){
            ans=a[0]+a[n-1];
            cout<<ans<<endl;
            continue;
        }
        long long x=*max_element(a.begin(),a.end());
         ans=1LL*x*(n-2)+a[0]+a[n-1];
        cout<<ans<<endl;
    }

    return 0;
}