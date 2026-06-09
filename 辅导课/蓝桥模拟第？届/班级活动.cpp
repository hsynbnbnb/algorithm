#include <bits/stdc++.h>
using namespace std;
int main()
{
  int n;
  cin>>n;
  unordered_map<int,int>mp;
  vector<int>ans;
  for(int i=0;i<n;i++){
    int x;
    cin>>x;
    mp[x]++;
    ans.push_back(x);
  }
  if(*max_element(ans.begin(),ans.end())==*min_element(ans.begin(),ans.end())){
    cout<<0;
    return 0;
  }
  int flag=0;
  for(auto&p:mp){
    if(p.second==1){
    flag=1;
    }
  }
  if(!flag){
      int ans1=0;
  for(auto &p:mp){
    int l=p.second;
      if(l>2){
        ans1+=l-2;
      }
  }cout<<ans1;
}
  if(flag){
    int cnt1=0;
    for(auto &p:mp){
      int l=p.second;
        if(l==1){
          cnt1++;
        }
        if(l>2){
          cnt1+=(l-2);
        }
    }
    cout<<cnt1/2;
  }
  return 0;
}