#include<bits/stdc++.h>
using namespace std;
int main(){
    string a,b;
    cin>>a>>b;
    int x=a.size();
    int y=b.size();
    int mx=max(x,y);
    while(a.size()!=mx) a='0'+a;
    while(b.size()!=mx) b='0'+b;
    int carry=0;
    string ans="";
    for(int i=mx-1;i>=0;i--){
        int c=a[i]-'0';
        int d=b[i]-'0';
        int sum=c+d+carry;
        carry=sum/10;
        char temp=(sum%10)+'0';
        ans=temp+ans;
    }
    if(carry) ans='1'+ans;
    cout<<ans;
    return 0;
}