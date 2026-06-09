#include<bits/stdc++.h>
using namespace std;
int a[105];
//不可能搜索+剪枝，那这个n最大为多少呢?
int n;
int main(){
    int t;
    cin>>t;
    while(t--){
        cin>>n;
        if(n==1){
            cout<<"YES"<<endl;
            cout<<"1"<<endl;
        }else if(n==3){
            cout<<"YES"<<endl;
            cout<<"1"<<" "<<"2"<<" "<<"3"<<endl;
        }else{
            cout<<"NO"<<endl;
        }
    }

    return 0;
}