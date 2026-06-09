#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,m,r,y;
        cin>>n>>m>>r>>y;
        int visited[200005];
        for(int i=0;i<200005;i++){
            visited[i]=1;
        }
        // memset(visited,1,sizeof(visited));//1 表示未上锁阶段
         int ans1=r-1+1;
        int ans2=n-y+1;
        for(int i=1;i<=m;i++){
            int x;
            cin>>x;
            if(visited[x]==0){
                visited[x]=1;
            }else{
                visited[x]=0;
            }
            if(x>=1&&x<=r&&visited[x]==0){
                ans1--;
            }
            if(x>=y&&x<=n&&visited[x]==0){
                ans2--;
            }
            if(x>=1&&x<=r&&visited[x]==1){
                ans1++;
            } if(x>=y&&x<=n&&visited[x]==1){
                ans2++;
            }
            cout<<ans1<<" "<<ans2<<endl;
            // for(int l=1;l<=r;l++){
            //     if(visited[l]){
            //         ans1++;
            //     }
            // }cout<<ans1<<" ";
            // for(int j=y;j<=n;j++){
            //       if(visited[j]){
            //         ans2++;
            //     }       
            // }   
        }
    }
    return 0;
}