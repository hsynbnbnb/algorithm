#include<bits/stdc++.h>
using namespace std;
double g[1005][1005];
int main(){
    int n,m;
    cin>>n>>m;
    for(int i=0;i<m;i++){
        int k;
        cin>>k;
        vector<int>boy,girl;
        for(int j=0;j<k;j++){
            string x;
            cin>>x;//处理-0 stoi(-0)=0
            int y;
            if(x[0]=='-') y=stoi(x),girl.push_back(abs(y));
            else y=stoi(x),boy.push_back(y);
        }
        for(int p=0;p<boy.size();p++){
            for(int o=0;o<girl.size();o++){
                g[boy[p]][girl[o]]+=1.0*1/k;
                 g[girl[o]][boy[p]]+=1.0*1/k;//遗漏同步更新(邻接矩阵无向图)
            }
        }
    }
    string a,b;
    cin>>a>>b;
    int xb,xg;
    if(a[0]=='-') xg=abs(stoi(a)),xb=stoi(b);
    else xb=stoi(a),xg=abs(stoi(b));
    // double maxboy,maxgirl=0.0;//记得初始化 初始化错误
    double maxboy=0.0,maxgirl=0.0;
    for(int i=0;i<n;i++) maxboy=max(maxboy,g[xb][i]),maxgirl=max(maxgirl,g[i][xg]);
    if(maxboy==maxgirl&&maxgirl==g[xb][xg]) {//漏判断条件
        cout<<a<<" "<<b;
        return 0;
    }
    else{
        if(a[0]=='-'){
            for(int i=n-1;i>=0;i--){
                if(maxgirl==g[i][xg]){
                    cout<<a<<" "<<i<<endl;
                }
            }
            for(int i=0;i<n;i++){
                if(maxboy==g[xb][i]){
                    cout<<b<<" "<<"-"<<i<<endl;//不可以-1*i   因为-0是字符串类型得来的
                }
            }
        }else {
             for(int i=0;i<n;i++){
                if(maxboy==g[xb][i]){
                    cout<<b<<" "<<"-"<<i<<endl;
                }
            }
             for(int i=n-1;i>=0;i--){
                if(maxgirl==g[i][xg]){
                    cout<<a<<" "<<i<<endl;
                }
            }
        }
    }
    return 0;
}