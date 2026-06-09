#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string a,b;
        cin>>a>>b;
        for(int i=0;i<n;i++){
            if(a[i]=='O'){
                a[i]='0';
            }
            if(a[i]=='I'||a[i]=='l'||a[i]=='1'){
                a[i]='I';
            }
            if(b[i]=='O'){
                b[i]='0';
            }
            if(b[i]=='I'||b[i]=='l'||b[i]=='1'){
                b[i]='I';
            }
        }
        if(a==b){
            cout<<"YES"<<endl;
        }else{
            cout<<"NO"<<endl;
        }
    }

    return 0;
}