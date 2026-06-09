#include<bits/stdc++.h>
using namespace std;
int s[4];
int a[21][4];//利用s[] 记录每一科的数量,利用a[j][i]，i为当前科目，j为当前科目的习题集
int Right=0;
int Left=0;
int sum=INT_MAX;
void dfs(int last,int step){
    if(step==s[last]){
        sum=min(sum,max(Left,Right));
        return;
    }
    Left+=a[step][last];
    dfs(last,step+1);
    Left-=a[step][last];
    Right+=a[step][last];
    dfs(last,step+1);
    Right-=a[step][last];
}
int main(){
    cin>>s[0]>>s[1]>>s[2]>>s[3];
    int ans=0;
    for(int i=0;i<4;i++){
        sum=INT_MAX;
        Right=0;
        Left=0;
        for(int j=0;j<s[i];j++){
            cin>>a[j][i];      
        }
        dfs(i,0);
        ans+=sum;
    }
    // for(int i=0;i<4;i++){
    //     for(int j=0;j<s[i];j++){
    //         cout<<a[j][i];      
    //     }
    //     cout<<endl;
    // }
    // cout<<ans;
    cout<<ans;
    return 0;
}