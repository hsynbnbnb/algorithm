#include<bits/stdc++.h>
using namespace std;
    int a,b,c;
bool check(int i){
    int x=i/a*b;
    int y=i/a*c;
    if(x>999||y>999){
        return false;//位数问题
    }
    //整除问题
    if(i%a!=0){
        return false;
    }
    int cnt[10]={0};
    while(x){
        int l=x%10;
        cnt[l]++;
        x/=10;
    }
    while(y){
        int k=y%10;
        cnt[k]++;
        y/=10;
    }
     while(i){
        int k=i%10;
        cnt[k]++;
        i/=10;
    }
    for(int j=1;j<=9;j++){
        if(cnt[j]!=1){
            return false;
        }
    }
    return true;
}
int main(){
    cin>>a>>b>>c;
    if(a==0||b==0||c==0){
        cout<<"No!!!";
        return 0;
    }
    int flag=1;
    for(int i=100;i<=999;i++){
        if(check(i)){
            flag=0;
            cout<<i<<" "<<i/a*b<<" "<<i/a*c<<endl;
        }
    }
    if(flag){
        cout<<"No!!!";
    }
    return 0;
}