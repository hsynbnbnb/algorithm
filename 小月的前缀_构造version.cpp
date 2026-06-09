#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,r;
    cin>>n>>r;
    vector<int>a(n);
    for(int i=0;i<n;i++){
        a[i]=1;
    }
    if(r==0){
        a[n-1]=-200005;
    }else{
        a[r-1]=-200005;
    }
    for(int i=0;i<n;i++){
        cout<<a[i]<<" ";
    }
    return 0;
}