#include<bits/stdc++.h>
using namespace std;
int main(){
  int n,l;
  cin>>n>>l;
  vector<int>a;
  for(int i=0;i<n;i++){
    int x;
    cin>>x;
    a.push_back(x);
  }
  sort(a.begin(),a.end());
  for(int i=0;i<n;i++){
    if(a[i]<=l){
        l++;
    }
  }
  cout<<l;
  return 0;
}