#include <bits/stdc++.h>
using namespace std;
const int MAXN = 100005;
using ll = long long; // 建议全部使用long long,防止溢出
ll arr[MAXN];
ll tree[4 * MAXN]; // 记得开4倍,因为在原数组上多存了各区间的和
ll lazy[4 * MAXN];
void push_down(int node, int start, int end) // 精髓在于,需要的时候再更新(在update和query使用)
// 比如样例中,查询[0,2]不需要往下更新,而查询[0,1]的时候([0,1]是[0,2]的子节点)就往下更新
{
  if (lazy[node] != 0)
  { // 只有当前节点被打上懒标记时才可以下放标记
    ll mid = (start + end) / 2;
    int left = 2 * node;
    int right = 2 * node + 1;
    // 更新左右节点的tree标记
    tree[left] += (mid - start + 1) * lazy[node];
    tree[right] += (end - mid) * lazy[node];
    // 更新左右节点的lazy标记
    lazy[left] += lazy[node];
    lazy[right] += lazy[node];
    // 撤销标记
    lazy[node] = 0;
  }
}
void build(int node, int start, int end) // 普通建树过程,类似归并排序
{
  if (start == end)
  {
    tree[node] = arr[start];
    return;
  }
  ll mid = (start + end) / 2;
  build(2 * node, start, mid);       // 左端点
  build(2 * node + 1, mid + 1, end); // 右端点
  tree[node] = tree[2 * node] + tree[2 * node + 1];
}
ll query(int node, int start, int end, int l, int r)
{ // start,end是不断递归的区间(小),l r是查询区间,不会变,基于这点不会写错区间(大)
  if (start > r || end < l)
    return 0;
  if (l <= start && end <= r)
    return tree[node];
  push_down(node, start, end);
  ll mid = (start + end) / 2;
  ll p1 = query(2 * node, start, mid, l, r);
  ll p2 = query(2 * node + 1, mid + 1, end, l, r);
  return p1 + p2;
  // 比如查询l=2 r=4  那么最终p1=5 p2=16
  // 比如查询l=2 r=5  那么最终p1=5 p2=27
}
void update(int node, int start, int end, int l, int r, ll val)
{ // l,r为需更新区间
  if (start > r || end < l)
    return;
  if (l <= start && end <= r) // 找到需要更新的区间
  {
    tree[node] += (end - start + 1) * val;
    lazy[node] += val;
    return;
  }
  push_down(node, start, end); // 这里只有上面找到需要更新的区间,即lazy[node]!=0时,才可以触发下放标记
  ll mid = (start + end) / 2;
  update(2 * node, start, mid, l, r, val);
  update(2 * node + 1, mid + 1, end, l, r, val);

  tree[node] = tree[2 * node] + tree[2 * node + 1];
}

int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n, m;
  cin >> n >> m;
  for (int i = 1; i <= n; i++)
    cin >> arr[i];
  build(1, 1, n);
  while (m--)
  {
    int h;
    cin >> h;
    if (h == 1)
    {
      ll x, y, k;
      cin >> x >> y >> k;
      update(1, 1, n, x, y, k);
    }
    else if (h == 2)
    {
      int x, y;
      cin >> x >> y;
      cout << query(1, 1, n, x, y) << '\n';
    }
  }
  // your code
  return 0;
}