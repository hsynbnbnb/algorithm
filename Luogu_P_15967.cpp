#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 5;
long long a[N];
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  long long n, m, k;
  cin >> n >> m >> k;
  for (int i = 2; i <= n; i++)
  {
    cin >> a[i];
    a[i] += a[i - 1];
  }
  priority_queue<int, vector<int>, greater<int>> q;
  long long ans = -1;
  long long sum = 0;
  for (int i = 1; i <= n; i++)
  {
    int x;
    cin >> x;
    if (q.size() < k)
    {
      q.push(x);
      sum += x;
    }
    else
    {
      if (x > q.top())
      {
        sum -= q.top();
        q.pop();
        q.push(x);
        sum += x;
      }
    }
    ans = max(ans, min(m - a[i], sum));
  }
  cout << ans;
  // your code
  return 0;
}