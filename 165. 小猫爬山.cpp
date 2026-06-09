#include <bits/stdc++.h>
using namespace std;
int n, w;
int ans = INT_MAX;
vector<int> weight;
vector<int> weicar; // 用来存储当前车所承载的重量
void dfs(int step, int cntcar)
{ // step表示遍历到当前哪一个动物了,
  if (cntcar >= ans)
  { // 这里写成cntcar>ans的话，明显比cntcar>=ans多dfs了一层
    return;
  }
  if (step == n)
  {
    ans = min(ans, cntcar);
    return;
  }
  // dfs(step+1,cntcar);//装入当前的车
  // dfs(step+1,cntcar+1);//新开一辆车
  for (int i = 0; i < cntcar; i++)
  {
    if (weicar[i] + weight[step] <= w)
    { // 在循环里面进行可行性剪枝,此时每个节点的分支数不一定相同(打破我对循环进行dfs的刻板印象)
      weicar[i] += weight[step];
      // cout<<"test1"<<" "<<weicar[i]<<endl;
      dfs(step + 1, cntcar);
      weicar[i] -= weight[step];
    }
  }

  weicar[cntcar] += weight[step];
  // cout<<"test2";
  dfs(step + 1, cntcar + 1);
  weicar[cntcar] -= weight[step];
  // 循环dfs +单个dfs ->
}

int main()
{
  cin >> n >> w;
  weight = vector<int>(n);
  weicar = vector<int>(n, 0);
  for (int i = 0; i < n; i++)
  {
    cin >> weight[i];
  }
  sort(weight.begin(), weight.end(), greater<int>());
  weicar[0] = weight[0];
  dfs(1, 1);
  cout << ans;
  return 0;
}
void dfs(int step, int cntcar)
{ // step表示遍历到当前哪一个动物了,
  if (cntcar >= ans)
  { // 这里写成cntcar>ans的话，明显比cntcar>=ans多dfs了一层
    return;
  }
  if (step == n)
  {
    ans = min(ans, cntcar);
    return;
  }
  // dfs(step+1,cntcar);//装入当前的车
  // dfs(step+1,cntcar+1);//新开一辆车
  for (int i = 0; i < cntcar; i++)
  {
    if (weicar[i] + weight[step] <= w)
    { // 在循环里面进行可行性剪枝,此时每个节点的分支数不一定相同(打破我对循环进行dfs的刻板印象)
      weicar[i] += weight[step];
      // cout<<"test1"<<" "<<weicar[i]<<endl;
      dfs(step + 1, cntcar);
      weicar[i] -= weight[step];
    }
  }
  weicar[cntcar] += weight[step];
  // cout<<"test2";
  dfs(step + 1, cntcar + 1);
  weicar[cntcar] -= weight[step];
  // 循环dfs +单个dfs ->
}
