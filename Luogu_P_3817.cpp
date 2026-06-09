// #include<bits/stdc++.h>
// using namespace std;
// const int N=1e5+5;
// int a[N];
// int main(){
//     int n,m;
//     cin>>n>>m;
//     for(int i=0;i<n;i++){
//         cin>>a[i];
//     }
//     sort(a,a+n);
//     long long ans=0;
//     for(int i=n-1;i>0;i--){
//         int b=a[i];
//         int c=a[i-1];
//         int d=(b+c-m);// d为所需要吃的糖果  d >0  d<=0说明不需要吃
//         if(d>0){
//             if(c>=d){
//                 a[i-1]-=d;//注意这里是给a[i]赋值，不是给b和c赋值
//                 ans+=d;
//             }else{
//                 a[i-1]=0;
//                 a[i]-=(d-c);
//                 ans+=d;
//             }
//         }
//     }
//     cout<<ans;

//     return 0;
// }

//排序不对：题目要求 保持原顺序，不能对糖果盒排序。

#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
int a[N];
int main(){
    int n,m;
    cin>>n>>m;
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    long long ans=0;
    for(int i=0;i<n-1;i++){
        int d=(a[i+1]+a[i]-m);
        if(d>0){
            if(a[i+1]>=d){
                a[i+1]-=d;
                ans+=d;
            }else{
                a[i+1]=0;
                a[i]-=(d-a[i+1]);
                ans+=d;
            }

        }
    }
    cout<<ans;

    return 0;
}