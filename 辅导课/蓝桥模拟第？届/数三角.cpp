#include <bits/stdc++.h>
using namespace std;
long long comb(int n,int k){//A怎么写?
    k=min(k,n-k);
    long long res=1;
    for(int i=1;i<=k;i++){
        res=res*(n+1-i)/i;
    }
    return res;
}
int main()
{
  // 请在此输入您的代码
  int n;
  cin>>n;
  vector<int>x;
  vector<int>y;
  for(int i=0;i<n;i++){
    int a;
    int b;
    cin>>a>>b;
    x.push_back(a);
    y.push_back(b);
  }
  unordered_map<double,int>mp;
  for(int i=0;i<n;i++){
    double temp;
    temp=sqrt(x[i]*x[i]+y[i]*y[i]);
    mp[temp]++;
  }
  long long ans=0;
  for(auto &p:mp){
    ans+=comb(p.second,2);
  }
  cout<<ans;
  
  //1个等边三角形算作一个方案，即不考虑顺序
  return 0;
}