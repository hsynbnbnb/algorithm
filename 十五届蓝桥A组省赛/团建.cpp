#include <bits/stdc++.h>
using namespace std;
const int N = 2 * 1e5 + 5;
vector<vector<int>> grid1, grid2;
vector<vector<int>> ans1, ans2;
vector<int> a1, a2;
int weight1[N], weight2[N];
void dfs1(int root)
{
  //	cout<<"root1:"<<root<<endl;
  a1.push_back(weight1[root]);
  if (grid1[root].size() == 0)
  { // �ִ�Ҷ�ӽڵ�
    ans1.push_back(a1);
    a1.pop_back();
    return;
  }
  for (int p : grid1[root])
  {
    dfs1(p);
  }
  a1.pop_back(); // ����
}
void dfs2(int root)
{
  //	cout<<"root2:"<<root<<endl;
  a2.push_back(weight2[root]);
  if (grid2[root].size() == 0)
  { // �ִ�Ҷ�ӽڵ�
    ans2.push_back(a2);
    a2.pop_back();
    return;
  }
  for (int p : grid2[root])
  {
    dfs2(p);
  }
  a2.pop_back(); // ����
}
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n, m;
  cin >> n >> m;
  grid1.resize(n + 1);
  grid2.resize(m + 1);
  for (int i = 1; i <= n; i++)
  {
    int x;
    cin >> x;
    weight1[i] = x;
  }
  for (int i = 1; i <= m; i++)
  {
    int x;
    cin >> x;
    weight2[i] = x;
  }
  for (int i = 1; i <= n - 1; i++)
  {
    int x, y;
    cin >> x >> y;
    int temp;
    if (x > y)
    {
      temp = x;
      x = y;
      y = temp;
    }
    grid1[x].push_back(y);
  }
  for (int i = 1; i <= m - 1; i++)
  {
    int x, y;
    cin >> x >> y;
    int temp;
    if (x > y)
    {
      temp = x;
      x = y;
      y = temp;
    }
    grid2[x].push_back(y);
  }
  dfs1(1);
  dfs2(1);
  long long last = -1;
  //		for(int i=0;i<ans1.size();i++){
  //			for(int j=0;j<ans1[i].size();j++){
  //				cout<<ans1[i][j]<<" ";
  //			}
  //			cout<<endl;
  //		}
  for (int i = 0; i < ans1.size(); i++)
  {
    for (int j = 0; j < ans2.size(); j++)
    {
      long long cnt = 0;
      int k = 0, l = 0;
      while (k < ans1[i].size() && l < ans2[j].size())
      {
        if (ans1[i][k] == ans2[j][l])
        {
          cnt++;
          k++;
          l++;
        }
        else
        {
          break;
        }
      }
      last = max(last, cnt);
      //				cout<<cnt<<endl;
    }
  }
  cout << last;
  return 0;
}
