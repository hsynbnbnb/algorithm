#include<bits/stdc++.h>
using namespace std;
const int N=2*1e6+5;
struct a{
    int heavy;
    int price;
}a[N];
bool cmp(struct a x,struct a y){
        return x.price<y.price;
}
int main(){
    int t,n;
    cin>>t>>n;
    for(int i=0;i<n;i++){
        int x,y;
        cin>>x>>y;
        a[i].price=x;
        a[i].heavy=y;
    }
    sort(a,a+n,cmp);
    long long ans=0;
    for(int i=0;i<n;i++){
        int value=a[i].price;
        int h=a[i].heavy;
        if(t>=h){
            t-=h;
            ans+=value*h;
        }else{
            ans+=value*(t);
            break;
        }
    }
    printf("%ld\n",ans);
    // for(int i=0;i<n;i++){
    //     cout<<a[i].heavy<<" "<<a[i].price<<" "<<a[i].per<<endl;
    // }
    return 0;
}