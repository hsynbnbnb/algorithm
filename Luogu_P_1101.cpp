#include<bits/stdc++.h>
using namespace std;
char a[105][105];
int dir[8][2]={{-1,0},{1,0},{0,1},{0,-1},{1,1},{1,-1},{-1,-1},{-1,1}};
char b[7]={'y','i','z','h','o','n','g'};
//不需要visited数组，因为一定朝一个方向
int n;
int mark[105][105];
vector<pair<int,int>>ans;
vector<pair<int,int>>last;
void dfs(int step,int x,int y,int d){
    // cout<<x<<" "<<y<<" "<<step<<endl;
    if(a[x][y]=='g'&&step==6){
            for(int i=0;i<ans.size();i++){
                auto it=ans[i];
                mark[it.first][it.second]=1;
            }
            return;
    }
     int x1=x+dir[d][0];
     int y1=y+dir[d][1];
    //从起点开始沿一个方向进行搜索,因此是在dfs一开始的时候就for，并传入方向，而不是在这里传入
       
        if(x1>=0&&x1<n&&y1>=0&&y1<n&&a[x1][y1]==b[step+1]){//step的叠加要与下一个坐标一起+1，写成a[x1][y1]==b[step]容易错误
            ans.push_back({x1,y1});
                dfs(step+1,x1,y1,d);    
        }
    ans.pop_back();
}
int main(){
    cin>>n;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>a[i][j];
            mark[i][j]=0;
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(a[i][j]=='y'){
                for(int x=0;x<8;x++){
                ans.push_back({i,j});
                dfs(0,i,j,x);
            
            }
        }
    }}
    // for(int i=0;i<n;i++){
    //     for(int j=0;j<n;j++){
    //         if (find(last.begin(), last.end(), make_pair(i, j)) == last.end()) {
    //             a[i][j]='*';//学一下二维find
    //         }
    //     }
    // }
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(!mark[i][j]){
                a[i][j]='*';
            }
        }
    }
     for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout<<a[i][j];
        }
        cout<<endl;
    }
    return 0;
}
//原思路:找到所有不需要改的坐标，放到last里面，find，但是时间复杂度为o(n*n*n);
//优化:不要last了，直接使用mark数组标记,这样修改数组a的时候就不需要再find了