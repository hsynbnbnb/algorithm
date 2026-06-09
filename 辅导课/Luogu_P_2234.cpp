#include<bits/stdc++.h>
using namespace std;
int main(){
    set<int>s;
    int n;
    cin>>n;
    long long ans=0;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        if(s.size()<1){
            s.insert(x);
            ans+=x;
        }
        else{
        auto it=s.lower_bound(x);
        if(it!=s.end()){
            int a=*it;
            // it--;
            // auto it4=s.begin();
            // it4--;
            // if(it!=it4){
            // int b=*it;
            if(it!=s.begin()){
                int b=*prev(it);
            ans+=min(abs(a-x),abs(b-x));}
            else{
                ans+=abs(a-x);
            }
        }
        else{
            auto it3=s.end();
            it3--;
            ans+=abs(x-*it3);
        }
        s.insert(x);
    }
}
    cout<<ans;
    return 0;
}