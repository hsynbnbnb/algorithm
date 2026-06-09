#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        vector<int>a(3);
        for(int i=0;i<3;i++){
            cin>>a[i];
        }
        int x=*min_element(a.begin(),a.end());
        int flag=1;
        for(int i=0;i<3;i++){
            a[i]-=x;
            if(a[i]>=2){
                cout<<"NO"<<endl;
                flag=0;
                break;
            }
        }
        if(flag) cout<<"YES"<<endl;
    }

    return 0;
}