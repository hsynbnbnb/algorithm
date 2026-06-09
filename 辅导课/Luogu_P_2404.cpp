#include<bits/stdc++.h>
using namespace std;
// void dfs(int start,int next){    
// }
int a[11]={0};
void dfs(int sum,int step){
    if(sum==0){
        cout<<a[0];
        for(int i=1;i<step;i++){
            cout<<'+'<<a[i];
        }
        cout<<endl;
    }
    for(int i=1;i<=sum;i++){
          if (i < a[step - 1]) continue;//使1+1+1+1+2+1的情况不会出现，（不需要通过控制for循环来实现)
        a[step]=i;
        dfs(sum-i,step+1);
    }
}
int main(){
    int n;
    cin>>n;
    for(int i=1;i<=n/2;i++){
        a[0]=i;
        dfs(n-i,1);
    }

    return 0;
}