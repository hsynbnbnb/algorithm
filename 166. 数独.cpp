// #include<bits/stdc++.h>
// using namespace std;
// char board[100][100];
// bool dfs(char board){
//     for(int i=0;i<9;i++){
//         for(int j=0;j<9;j++){
//             if(board[i][j]!='.'){
//                 continue;
//             }
//             for(int k='1';k<'9';k++){
//                 if(check(i,j,k,board)){
//                     board[i][j]=k;
//                     if(dfs(board)){
//                         return true;
//                     }
//                     board[i][j]='.';
//                     //当棋盘被填满后进行回溯，从上一个dfs的for的第2个合法位置开始向下搜
//                 }
//             }
//             return false;
//         }
//     }
//     return true;
// }
// int main(){
//     dfs(board);
// }
//Q1 :这个true表示当前整个数独已经被成功填满
//Q2 :不需要传，因为遍历到当前层就对整个棋盘进行遍历，其中continue表示剪枝
//Q3 ：for是选择，dfs是递归，board[i][j]是撤销选择
//Q4 是「这个格子 i,j 无论填什么都不行」
//Q5 删掉的话会把当前错误的结果记录下来继续遍历，选D
//Q6 这里与Q1是一个意思
//Q7 此时棋盘已经被填满
//Q8 往一条路一直探索，直到棋盘被填满就返回
//Q9 continue 是剪枝，不是让你返回

#include<bits/stdc++.h>
using namespace std;
char grid[100][100];
int row[9],col[9],box[3][3];
int ones[1<<9]={0},mp[82];
char str[82];
void draw(int x,int y,int t,bool flag){
    if(flag) {
        grid[x][y]=t+'1';
    }else{
        grid[x][y]='.';
    }
    t=1<<t;
    row[x]^=t,col[y]^=t,box[x/3][y/3]^=t;
}
int get (int x,int y) {
    return row[x] & col[y] & box[x / 3][y / 3];
}
int lowbit (int x) {
    return x & -x;
}
bool dfs(int cnt){
    if(!cnt) return true;
    int state = -1,x,y;
    for (int i = 0;i < 9;i++) {
        for (int j = 0;j < 9;j++) {
            if (grid[i][j] == '.') {
                int st = get (i,j);
                if (state == -1 || ones[st] < ones[state]) {
                    state = st;
                    x = i,y = j;
                }
            }
        }
    }
    for(int i=state;i;i-=lowbit(i)){
        int t=mp[lowbit(i)];
        draw(x,y,t,true);
        if(dfs(cnt-1)) return true;
        draw(x,y,t,false);
    }
    return false;
}
int main(){
 for(int i=0;i<9;i++)  mp[1<<i]=i;
    for(int i=0;i<1<<9;i++)  {
        for(int j=0;j<9;j++){
            ones[i]+=i>>j&1;
        }
    } 
    while(cin>>str){
    //初始化 row为1111 1111 10 
    for(int i=0;i<9;i++) row[i]=col[i]=(1<<9)-1;
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            box[i][j]=(1<<9)-1;
        }
    }
        if(str[0]=='e') {
            break;
        }
        for(int i=0;i<81;i++){
            grid[i/9][i%9]=str[i];
        }
        //将最初的grid进行一次draw
        int cnt=0;
        for(int i=0;i<9;i++){
            for(int j=0;j<9;j++){
                if(grid[i][j]!='.'){
                    int t=grid[i][j]-'1';
                    draw(i,j,t,true);
                }else{
                    cnt++;
                }
            }
        }
        dfs(cnt);
        for(int i=0;i<9;i++){
            cout<<grid[i];
    }cout<<endl;
    }
}

//