#include <bits/stdc++.h>
using namespace std;
vector<int> ans1;
vector<int> ans2;
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n, k;
  cin >> n >> k;
  vector<int> a(n);
  for (int i = 0; i < n; i++)
    cin >> a[i];
  ans1.resize(n - k + 1);
  ans2.resize(n - k + 1);
  deque<int> s;
  deque<int> mn;
  for (int i = 0; i < n; i++)
  {
    while (!s.empty() && a[s.back()] < a[i])
      s.pop_back();
    while (!mn.empty() && a[mn.back()] > a[i])
      mn.pop_back();
    s.push_back(i);
    mn.push_back(i);
    // i-left+1==k
    int left = i - k + 1; // 直接计算left,不需要left++这样写了,麻烦!!
    if (s.front() < left)
    {
      s.pop_front();
    }
    if (mn.front() < left)
    {
      mn.pop_front();
    }
    if (left >= 0)
    {
      // cout << a[s.front()] << '\n';
      ans1[left] = a[mn.front()];
      ans2[left] = a[s.front()];
    }
  }
  for (int i = 0; i < n - k + 1; i++)
  {
    cout << ans1[i] << " ";
  }
  cout << endl;
  for (int i = 0; i < n - k + 1; i++)
  {
    cout << ans2[i] << " ";
  }
  // your code
  return 0;
}