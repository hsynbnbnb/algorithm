#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int flag1=0,flag2=0,flag3=0,flag4=0;
    int a[3][3];
    unordered_map<int,int>mp;
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cin>>a[i][j];
            mp[a[i][j]]++;
        }
    }
    for(auto &p:mp){
        if(p.second!=1) flag4=1;
    }
    int row1=a[0][0]+a[0][1]+a[0][2];
    int row2=a[1][0]+a[1][1]+a[1][2];
    int row3=a[2][0]+a[2][1]+a[2][2];
    int col1=a[0][0]+a[1][0]+a[2][0];
    int col2=a[0][1]+a[1][1]+a[2][1];
    int col3=a[0][2]+a[1][2]+a[2][2];
    int d1=a[0][0]+a[1][1]+a[2][2];
    int d2=a[0][2]+a[1][1]+a[2][0];
    if(!(row1==row2&&row2==row3)) flag1=1;
    if(!(col1==col2&&col2==col3)) flag2=1;
    if(!(d1==d2)) flag3=1;
    if(!flag1&&!flag2&&!flag3&&!flag4) cout<<"Yes";
    else cout<<"No";
    // your code
}
