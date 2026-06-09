#include<bits/stdc++.h>
using namespace std;
const int N=1e6+5;
struct len{
    int l;
    int r;
}n[N];
bool cmp(struct len x,struct len y){
    return x.r<=y.r;
}
int main(){
    int k;
    cin>>k;
    for(int i=0;i<k;i++){
        cin>>n[i].l>>n[i].r;
    }
    sort(n,n+k,cmp);
    int ans=0;
    int finish=0;
    for(int i=0;i<k;i++){
        if(finish<=n[i].l){//注意等于也算
            ans++;
            finish=n[i].r;
        }
    }
    cout<<ans;
    return 0;
}