#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,a,b;
    cin>>n>>a>>b;
    vector<int>c(n+1);
    int visited[205];
    for(int i=1;i<=n+1;i++){//越界 RE元凶
        cin>>c[i];
        visited[i]=0;
    }
    if(a==b){
        cout<<0;
        return 0;
    }
    int ans=1;
    queue<int>q;
    q.push(a);
    visited[a]=1;
    while(!q.empty()){
        int l=q.size();
        for(int i=0;i<l;i++){//ki为0怎么办
                    int x=q.front();//层次bfs遍历  pop放在for里面  
                           q.pop();
           int up = x + c[x];
            int down = x - c[x];
                if (up == b || down == b) {
                cout << ans;
                return 0;
            }
            if (up <= n && !visited[up]) {
                visited[up] = 1;
                q.push(up);
            }

            if (down >= 1 && !visited[down]) {
                visited[down] = 1;
                q.push(down);
            }
        
        }ans++;
    }
    cout<<-1;
    return 0;
}