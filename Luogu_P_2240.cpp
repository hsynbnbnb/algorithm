#include<bits/stdc++.h>
using namespace std;
struct a{
    int heavy;
    int price;
    double per;
}a[105];
bool cmp(struct a x,struct a y){
        return x.per>y.per;
}
int main(){
    int n,t;
    cin>>n>>t;
    for(int i=0;i<n;i++){
        int x,y;
        cin>>x>>y;
        double z=y*1.0/x;//又是这个易错点！！
        a[i].heavy=x;
        a[i].price=y;
        a[i].per=z;
    }
    sort(a,a+n,cmp);
    double ans=0;
    for(int i=0;i<n;i++){
        int value=a[i].price;
        int h=a[i].heavy;
        if(t>=h){
            t-=h;
            ans+=value;
        }else{
            ans+=a[i].per*t;
            //整型会先被转换成浮点型，再进行运算，最终结果是浮点型。
            break;
        }
    }
    printf("%.2lf\n",ans);
    // for(int i=0;i<n;i++){
    //     cout<<a[i].heavy<<" "<<a[i].price<<" "<<a[i].per<<endl;
    // }
    return 0;
}