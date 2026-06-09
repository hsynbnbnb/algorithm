#include<bits/stdc++.h>
using namespace std;
struct yao{
    int pain;
    int effect;
}y[100005];
bool cmp(struct yao x,struct yao y){
    return x.pain<y.pain;
}
int main(){
    int n;
    cin>>n;
    int sum=0;
    for(int i=0;i<n;i++){
        cin>>y[i].pain>>y[i].effect;
    }
    sort(y,y+n,cmp);
    vector<int>a(n);
    vector<int>b(n);
    a[0]=y[0].pain;
    b[0]=y[0].effect;
    for(int i=1;i<n;i++){
        a[i]=y[i].pain;
        b[i]=max(b[i-1],y[i].effect);
    }

    int q;
    cin>>q;
    while(q--){
        int l;
        cin>>l;
        auto it=upper_bound(a.begin(),a.end(),l);
        if(it!=a.begin()){
            cout<<b[it-a.begin()-1]<<endl;
        }else{
            cout<<-1<<endl;
        }
    }
    return 0;
}