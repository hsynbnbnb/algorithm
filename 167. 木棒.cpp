#include<bits/stdc++.h>
using namespace std;
bool st[66]={0};
int l[66];
int length;
int sum;
int n;
bool dfs(int u,int s,int start){
    if(u*length==sum) return true;
    if(s==length) return dfs(u+1,0,0);
    for(int i=start;i<n;i++){
            if(!st[i]&&s+l[i]<=length){
                st[i]=true;
                if(dfs(u,s+l[i],i+1)) return true;
                st[i]=false;
                   if(!s) return false;
        int j=i;//5 5 5 5 4 
        while(j<n&&l[j]==l[i]){
            j++;
        }
        i=j-1;
        if(s+l[i]==length) return false;
            }
     
    }
    return false;//遗漏此条件导致死循环
}
int main(){
    while(1){
        cin>>n;
        length=1,sum=0;
            memset(st, 0, sizeof(st));  // 多组输入重置标记数组,遗漏
        if(n==0) break;
        for(int i=0;i<n;i++) cin>>l[i],sum+=l[i];
        sort(l,l+n,greater<int>());
        while(1){
        length++;
        if(sum%length==0&&dfs(0,0,0)){
            cout<<length<<endl;
            break;
        }
    }}
}

// for(int i=start;i<n;i++){
//     // 步骤1：判断当前木棍是否可用
//     if(!st[i]&&s+l[i]<=length){
//         st[i]=true;
//         if(dfs(u,s+l[i],i+1)) return true;
//         st[i]=false;
//         // 步骤2：只有木棍可用且回溯失败后，才执行剪枝逻辑
//         if(!s) return false;
//         int j=i;
//         while(j<n&&l[j]==l[i]){
//             j++;
//         }
//         i=j-1;
//     }
// }

// for(int i=start;i<n;i++){
//     // 步骤1：判断当前木棍是否可用
//     if(!st[i]&&s+l[i]<=length){
//         st[i]=true;
//         if(dfs(u,s+l[i],i+1)) return true;
//         st[i]=false;
//     }
//     // 步骤2：不管木棍是否可用，都执行剪枝逻辑
//     if(!s) return false;
//     int j=i;
//     while(j<n&&l[j]==l[i]){
//         j++;
//     }
//     i=j-1;
// }