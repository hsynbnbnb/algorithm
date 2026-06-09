#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        deque<int>a;
        for(int i=0;i<n;i++){
            int x;
            cin>>x;
            a.push_back(x);
        }
        int ans=INT_MIN;
        int y=a.back();
        a.push_front(k);
        ans=max(ans,y+k);
        for(int i=0;i<n;i++){
            int x1=a.back();
            a.pop_back();
            int x2=a.back();
            ans=max(ans,x1+x2);
        }
        cout<<ans<<endl;
    }

    return 0;
}