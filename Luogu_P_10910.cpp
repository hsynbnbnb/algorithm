#include <bits/stdc++.h>
using namespace std;
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  vector<char> ans;
  int n, m;
  cin >> n >> m;
  string a, b;
  cin >> a >> b;
  int left1 = 0, left2 = 0;
  int n1 = a.size(), n2 = b.size();
  sort(b.begin(), b.end());
  while (left1 < n1 && left2 < n2)
  {
    if (a[left1] > b[left2])
    {
      ans.push_back(b[left2]);
      left2++;
    }
    else if (a[left1] == b[left2])
    {
      ans.push_back(a[left1]);
      left1++;
    }
    else
    {
      ans.push_back(a[left1]);
      left1++;
    }
  }
  while (left1 < n1)
  {
    ans.push_back(a[left1]);
    left1++;
  }
  while (left2 < n2)
  {
    ans.push_back(b[left2]);
    left2++;
  }
  for (int i = 0; i < ans.size(); i++)
    cout << ans[i];
  // your code
  return 0;
}