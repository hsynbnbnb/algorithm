#include <bits/stdc++.h>
using namespace std;
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int t;
  cin >> t;
  while (t--)
  {
    int n, k;
    cin >> n >> k;
    deque<int> q;
    for (int i = 0; i < n; i++)
    {
      int x;
      cin >> x;
      q.push_back(x);
    }
    // while (k--)
    // {
    //   int x1 = q.front();
    //   q.pop_front();
    //   int x2 = q.front();
    //   q.pop_front();
    //   if (x1 > x2)
    //   {
    //     q.push_front(x1);
    //     q.push_back(x2);
    //   }
    //   else if (x1 < x2)
    //   {
    //     q.push_front(x2);
    //     q.push_back(x1);
    //   }
    // }
    for (int i = 0; i < n; i++)
    {
      if (q.front() == n || k == 0)
        break;
      k--;
      int x1 = q.front();
      q.pop_front();
      int x2 = q.front();
      q.pop_front();
      if (x1 > x2)
      {
        q.push_front(x1);
        q.push_back(x2);
      }
      else if (x1 < x2)
      {
        q.push_front(x2);
        q.push_back(x1);
      }
    }
    k %= (n - 1);
    while (k--)
    {
      int x1 = q.front();
      q.pop_front();
      int x2 = q.front();
      q.pop_front();
      if (x1 > x2)
      {
        q.push_front(x1);
        q.push_back(x2);
      }
      else if (x1 < x2)
      {
        q.push_front(x2);
        q.push_back(x1);
      }
    }
    while (!q.empty())
    {
      cout << q.front() << " ";
      q.pop_front();
    }
    cout << '\n';
  }
  // your code
  return 0;
}