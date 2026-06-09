#include<bits/stdc++.h>
using namespace std;
int n,m;
int dir[4][2]={{-1,0},{1,0},{0,1},{0,-1}};
int main(){
    int t;
    cin>>t;
    while(t--){
        cin>>n>>m;
        vector<vector<char>>grid(n,vector<char>(m));
        vector<vector<char>>ans(n,vector<char>(m));
        int cnt1=0;
        int cnt2=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                cin>>grid[i][j];
                if(grid[i][j]=='1') cnt1++;
                else cnt2++;
            }
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
            if(grid[i][j]=='1'&&cnt1>=2) ans[i][j]='Y';
            else if(grid[i][j]=='0'&&cnt2>=2) ans[i][j]='Y';
            else ans[i][j]='N';     
            }
           
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                cout<<ans[i][j];
            }
            cout<<'\n';
        }
    }

    return 0;
}