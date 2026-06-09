#include <bits/stdc++.h>
using namespace std;

const int N = 5e5 + 5;

int fa[N], sz[N];
bool vis[N];

int find(int x) {
    if (fa[x] == x) return x;
    return fa[x] = find(fa[x]);
}

void join(int a, int b) {
    int f1 = find(a);
    int f2 = find(b);
    if (f1 != f2) {
        fa[f1] = f2;
        sz[f2] += sz[f1];
    }
}
bool cmp(pair<int,int>&a,pair<int,int>&b){
	return a.first>b.first;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m, x, d;
    cin >> n >> m >> x >> d;

    vector<vector<int>> grid(n + 1);
    vector<pair<int,int>> h; // {height, id}

    for (int i = 1; i <= n; i++) {
        int k;
        cin >> k;
        h.push_back({k, i});
        fa[i] = i;
        sz[i] = 1;
    }

//    sort(h.begin(), h.end(), [](auto &a, auto &b){
//        return a.first > b.first;
//    });
	sort(h.begin(),h.end(),cmp); 
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        grid[u].push_back(v);
        grid[v].push_back(u);
    }

    vector<int> H(x + 1);
    vector<int> ans(x + 1);

    for (int i = 1; i <= x; i++) {
        cin >> H[i];
    }

    int ptr = 0;
    int cur = 0;  // 当前 size>=d 的连通块个数

    for (int i = x; i >= 1; i--) {

        int level = H[i];

        while (ptr < n && h[ptr].first > level) {

            int u = h[ptr].second;
            vis[u] = true;

            if (d == 1) cur++;

            for (int v : grid[u]) {

                if (!vis[v]) continue;

                int ru = find(u);
                int rv = find(v);

                if (ru == rv) continue;

                if (sz[ru] >= d) cur--;
                if (sz[rv] >= d) cur--;

                join(ru, rv);

                int new_root = find(ru);

                if (sz[new_root] >= d) cur++;
            }

            ptr++;
        }

        ans[i] = cur;
    }

    for (int i = 1; i <= x; i++)
        cout << ans[i] << "\n";

    return 0;
}
