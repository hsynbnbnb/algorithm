#include <bits/stdc++.h>
using namespace std;
// 直接在Node里运算重载写法
struct Node
{
  long double val, nxt;
  int idx;

  bool operator<(const Node other) const
  {
    return val < other.val;
  }
};
priority_queue<Node> pq;

// cmp写法
struct Node
{
  long double val, nxt;
  int idx;
};
struct cmp
{
  bool operator()(Node a, Node b)
  {
    return a.val < b.val;
  }
};
priority_queue<Node, vector<Node>, cmp> pq;
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n, w;
  cin >> n >> w;
  vector<long long> a(n), b(n), cur(n);
  vector<long double> h(n);
  priority_queue<Node, vector<Node>, cmp> pq;
  for (int i = 0; i < n; ++i)
  {
    cin >> a[i] >> b[i];
    h[i] = sqrt(1.0l * a[i] * a[i] + 1.0l * b[i] * b[i]);
    if (b[i] > 0)
    {
      long double nxt = sqrt(1.0l * a[i] * a[i] + 1.0l * (b[i] - 1) * (b[i] - 1));
      long double gain = 1.0l * (2 * b[i] - 1) / (h[i] + nxt);
      pq.push({gain, nxt, i});
    }
  }
  while (w > 0 && !pq.empty())
  {
    auto u = pq.top();
    pq.pop();
    int i = u.idx;
    cur[i]++;
    w--;
    h[i] = u.nxt;

    long long rem = b[i] - cur[i];
    if (rem > 0)
    {
      long double nxt = sqrt(1.0l * a[i] * a[i] + 1.0l * (rem - 1) * (rem - 1));
      long double gain = 1.0l * (2 * rem - 1) / (h[i] + nxt);
      pq.push({gain, nxt, i});
    }
  }

  long double sum = 0;
  for (int i = 0; i < n; ++i)
  {
    sum += sqrt(1.0l * a[i] * a[i] + 1.0l * (b[i] - cur[i]) * (b[i] - cur[i]));
  }
  // cout << sum << endl;
  printf("%.6Lf", sum);
  // your code
  return 0;
}
