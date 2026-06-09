#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    unordered_map<int,int>mp;
    for(int i=1;i<=n;i++){
        int x;
        cin>>x;
        mp[i]=x;
    }
    
    while(m--){
        int b;
        cin>>b;
        // for(auto&p:mp){
        //     if(b==p.second){
        //         cout<<p.first<<endl;
        //     }
        // }
        // if(mp.find(b))
        // }
        auto it=mp.find(b);
        if(it!=mp.end()){
            cout<<it->second<<endl;
        }
    }

    return 0;
}