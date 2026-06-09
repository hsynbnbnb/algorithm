#include<bits/stdc++.h>
using namespace std;

// 5x5网格，初始已知值
vector<vector<int>> grid = {
    {0,0,0,0,0},
    {0,3,0,0,0},
    {3,0,0,0,0},
    {0,0,0,0,0},
    {0,0,0,4,1}
};

// 检查行、列是否合法（1-5不重复，只检查已填部分）
bool checkRowCol() {
    // 检查行
    for(int i=0; i<5; i++) {
        vector<bool> vis(6, false);
        for(int j=0; j<5; j++) {
            if(grid[i][j] == 0) continue;
            if(vis[grid[i][j]]) return false;
            vis[grid[i][j]] = true;
        }
    }
    // 检查列
    for(int j=0; j<5; j++) {
        vector<bool> vis(6, false);
        for(int i=0; i<5; i++) {
            if(grid[i][j] == 0) continue;
            if(vis[grid[i][j]]) return false;
            vis[grid[i][j]] = true;
        }
    }
    return true;
}

// 检查不等号约束（只检查已填部分，避免越界）
bool checkInequality() {
    // 第一行：grid[0][1] < grid[0][2] < grid[0][3] < grid[0][4]
    if(grid[0][1] != 0 && grid[0][2] != 0 && grid[0][1] >= grid[0][2]) return false;
    if(grid[0][2] != 0 && grid[0][3] != 0 && grid[0][2] >= grid[0][3]) return false;
    if(grid[0][3] != 0 && grid[0][4] != 0 && grid[0][3] >= grid[0][4]) return false;
    
    // grid[0][4] < grid[1][4]（^约束，下面的数更大）
    if(grid[0][4] != 0 && grid[1][4] != 0 && grid[0][4] >= grid[1][4]) return false;
    
    // 第二行：grid[1][2] > grid[1][3]
    if(grid[1][2] != 0 && grid[1][3] != 0 && grid[1][2] <= grid[1][3]) return false;
    
    // grid[2][1] > grid[3][1]（v约束，上面的数更大）
    if(grid[2][1] != 0 && grid[3][1] != 0 && grid[2][1] <= grid[3][1]) return false;
    
    // 第三行：grid[2][3] > grid[2][4]
    if(grid[2][3] != 0 && grid[2][4] != 0 && grid[2][3] <= grid[2][4]) return false;
    
    return true;
}

// 最终全局校验（所有格子填完后确认）
bool pd() {
    // 校验行、列1-5不重复
    for(int i=0; i<5; i++) {
        vector<int> cnt(6, 0);
        for(int j=0; j<5; j++) cnt[grid[i][j]]++;
        for(int k=1; k<=5; k++) if(cnt[k] != 1) return false;
    }
    for(int j=0; j<5; j++) {
        vector<int> cnt(6, 0);
        for(int i=0; i<5; i++) cnt[grid[i][j]]++;
        for(int k=1; k<=5; k++) if(cnt[k] != 1) return false;
    }
    // 校验所有不等号
    if(!(grid[0][1]<grid[0][2] && grid[0][2]<grid[0][3] && grid[0][3]<grid[0][4] 
        && grid[0][4]<grid[1][4] && grid[1][2]>grid[1][3] 
        && grid[2][1]>grid[3][1] && grid[2][3]>grid[2][4])) 
        return false;
    return true;
}

// DFS：pos为当前要填的格子索引（0~24，行优先：pos = i*5 + j）
bool dfs(int pos) {
    // 所有格子填完，校验并输出
    if(pos == 25) {
        if(pd()) {
            for(int i=0; i<5; i++) {
                for(int j=0; j<5; j++) {
                    cout << grid[i][j] << " ";
                }
                cout << endl;
            }
            return true; // 唯一解，直接回溯返回
        }
        return false;
    }
    int i = pos / 5, j = pos % 5;
    // 初始已填的格子，直接跳过
    if(grid[i][j] != 0) {
        return dfs(pos + 1);
    }
    // 试1-5
    for(int k=1; k<=5; k++) {
        grid[i][j] = k;
        // 剪枝：行/列合法 + 不等号合法，才递归
        if(checkRowCol() && checkInequality()) {
            if(dfs(pos + 1)) {
                return true;
            }
        }
        grid[i][j] = 0; // 回溯
    }
    return false;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    dfs(0);
    return 0;
}
