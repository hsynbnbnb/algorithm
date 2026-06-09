#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,q;
    cin>>n>>q;
    // unordered_map<pair<int,int>,int>mp;
    map<pair<int,int>,int>mp;
    while(q--){
        int a,i,j,k;
        // cin>>a>>i>>j>>k;//读数不当
        cin>>a;
        if(a==1){
            cin>>i>>j>>k;
            mp[make_pair(i,j)]=k;
        }else if(a==2){
            cin>>i>>j;
            auto it=mp.find(make_pair(i,j));
            if(it!=mp.end()){
                cout<<it->second<<endl;
            }
        }
    }
    return 0;
}