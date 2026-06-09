#include<bits/stdc++.h>
using namespace std;
using ll =long long;
const int N=500;
ll inf=1e18;
ll n,m,q;
ll d[N][N];
int main()
{
    cin>>n>>m>>q;
  for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n;j++)
        {
            d[i][j]=inf;
        }
    }
    for(int i=1;i<=n;i++)d[i][i]=0;
    while(m--)
    {
        ll u,v,w;cin>>u>>v>>w;
        d[u][v]=min(d[u][v],w);
        d[v][u]=min(d[v][u],w); 
    } //完成初始化 
    for(int k=1;k<=n;k++)
    {
        for(int i=1;i<=n;i++)
        {
            for(int j=1;j<=n;j++)
            {
                d[i][j]=min(d[i][j],d[i][k]+d[k][j]);
            }
        }
    } //迭代中心点 
    while(q--)
    {
        int st,ed;cin>>st>>ed;
        cout<<(d[st][ed]>=inf ? -1 : d[st][ed])<<endl;
    }
    return 0;
}
