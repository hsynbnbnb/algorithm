#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int>s;
    int n,m;
    cin>>n>>m;
    int ans=0;
    for(int i=0;i<m;i++){
        int x;
        cin>>x;
        auto it=find(s.begin(),s.end(),x);
        if(it!=s.end()&&s.size()<n){
            continue;
        }else if(s.size()<n&&it==s.end()){
            s.push_back(x);
            ans++;
        }else if(it==s.end()&&s.size()==n){
            s.erase(s.begin());
            s.push_back(x);
            ans++;
        }
        // for(int i=0;i<s.size();i++){
        //     cout<<s[i]<<" ";
        // }cout<<endl;
    }
    cout<<ans;

    return 0;
}