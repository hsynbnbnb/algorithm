#include <iostream>
using namespace std;
int n, m, f[5005], q, y, fx, fy, op;

// 查找元素 x 所在集合的代表元素（即根节点）
int find(int x) {
    if (x == f[x]) {
        return x;
    } else {
        return find(f[x]); // 若 x 不是根节点，则继续查找其父节点的根节点
    }
}

int main() {
    cin >> n >> m;
    // 初始化每个元素的父节点为自身，即每个元素单独成为一个集合
    for (int i = 1; i <= n; i++) {
        f[i] = i;
    }
    // 处理 M 次操作
    for (int i = 1; i <= m; i++) {
        cin >> op >> q >> y;
        fx = find(q);
        fy = find(y);
        // 如果 op 为 1，将 q 和 y 所在的集合合并
        if (op == 1 && fx != fy) {
            f[fx] = fy;
        } 
        // 如果 op 为 2，判断 q 和 y 是否在同一个集合中
        else if (op == 2) {
            if (fx == fy) {
                cout << "YES" << endl;
            } else {
                cout << "NO" << endl;
            }
        }
    }
    return 0;
}
