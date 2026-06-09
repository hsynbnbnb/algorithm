#include<bits/stdc++.h>
using namespace std;
bool check(long long x){
    if(x%10==0){
        return true;
    }else{
        return false;
    }
}
int main(){
    int n;
    cin>>n;

    for(int i=1;i<=1e5;i++){
            long long ans=n;
            ans=ans*i;
        if(check(ans)){
            cout<<i;
            break;
        }
    }

    return 0;
}