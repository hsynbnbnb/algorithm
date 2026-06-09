#include<bits/stdc++.h>
using namespace std;//统计每个数的数量，寻找数量为奇数的最大的值 消除博弈模型,重要的是观察奇偶
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        unordered_map<int,int>mp;
        vector<int>a(n);
        vector<int>ans(n,0);
        for(int i=0;i<n;i++){
            cin>>a[i];
            mp[a[i]]++;
        }
        int mx=*max_element(a.begin(),a.end());
        if(mp[mx]%2==0){
            for(int i=0;i<n;i++){
                if(a[i]!=mx) ans[i]=1;
            }
            for(int i=0;i<n;i++){
                cout<<ans[i];
            }
            cout<<'\n';
        }else{
             for(int i=0;i<n;i++){
                if(a[i]==mx) ans[i]=1;
            }
            for(int i=0;i<n;i++){
                cout<<ans[i];
            }
            cout<<'\n';
        }
    }

    return 0;
}