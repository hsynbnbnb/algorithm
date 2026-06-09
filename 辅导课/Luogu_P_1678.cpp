#include<bits/stdc++.h>
using namespace std;
int main(){
    int m,n;
    cin>>m>>n;
    vector<int> a(m);
    for(int i=0;i<m;i++)
    { cin>>a[i];}
    vector<int> b(n);
    for(int i=0;i<n;i++) cin>>b[i];
    sort(a.begin(),a.end());
    long long ans=0;
    for(int i=0;i<n;i++){
        int temp=0;
        int it=lower_bound(a.begin(),a.end(),b[i])-a.begin();
        int it2=it-1;
        if(it-1>=0){
        temp=min(abs(a[it]-b[i]),abs(a[it-1]-b[i]));}
        else{
            temp=abs(a[it]-b[i]);
        }
        ans+=temp;
    }
    //如果你是 600  刚好查到600  lower  查到590  和 605 lower 优先看到605
    cout<<ans;
    return 0;
}