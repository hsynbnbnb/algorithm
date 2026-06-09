#include<bits/stdc++.h>
using namespace std;
int a[305];
int main(){
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    sort(a,a+n+1);//首位是0
    long long ans=0;
    int left=0;
    int right=n;
    int flag=1;//交替的跳！
    while(left!=right){
        if(flag){
       ans+=1LL*(a[left]-a[right])*(a[left]-a[right]);
            left++;
            flag=0;
        }
       else if(!flag){//注意此处是else if  写if的话会死循环
                   ans+=1LL*(a[left]-a[right])*(a[left]-a[right]);
                   right--;
            flag=1;
        }
 
    }
    cout<<ans;
    return 0;
}