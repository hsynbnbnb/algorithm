#include <bits/stdc++.h>
using namespace std;

int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n, k;
  cin >> n >> k;
  vector<int> a(n);
  for (int i = 0; i < n; i++)
    cin >> a[i];
  deque<int> s;
  for (int i = 0; i < n; i++)
  {
    while (!s.empty() && a[s.back()] <= a[i])
      s.pop_back();
    s.push_back(i);
    // i-left+1==k
    int left = i - k + 1; // 直接计算left,不需要left++这样写了,麻烦!!
    if (s.front() < left)
    {
      s.pop_front();
    }
    if (left >= 0)
    {
      cout << a[s.front()] << '\n';
    }
  }
  // your code
  return 0;
}