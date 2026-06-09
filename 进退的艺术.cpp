#include<bits/stdc++.h>
using namespace std;
vector<long long>pre,ans;
vector<pair<long long,int>> a;//重现排序后的数组,用pair记录下标值和下标
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n,m;
        cin>>n>>m;
       a.clear();
        ans.assign(n,0);
        pre.assign(n+1, 0);
          for(int i = 0; i < n; i++){
            long long x;
            cin >> x;
            a.push_back({x, i});
        }
              sort(a.begin(),a.end());
           for(int i = 0; i < n; i++){
            pre[i + 1] = pre[i] + a[i].first;
        }
        for(int i=0;i<n;i++){
            // int x=m-a[i];
            // auto it=upper_bound(a.begin(),a.end(),x);
            // int x1=it-1-a.begin()+1-1;
            // int x2=n-x1-1;
            // a[i]=x1*a[i]-x2*a[i];
            long long ai = a[i].first;
            int idx = a[i].second;
            long long  x = m - ai;
            auto it = upper_bound(a.begin(), a.end(),make_pair(x, INT_MAX));//make_pair的比较规则,pair<a,b>与pair<c,d>先比较a,c 后比较b d
            int k=it-a.begin();
            int good = k;
            long long bad = pre[n] - pre[k];//pre[right+1]-pre[left]; 
            long long an= good * ai - bad;
            if(2*a[i].first<=m){//或者i<=k也行，i自身不可以算入，因此讨论i在冲突区还是在缓和区
                //这里就是把令i==j,则ai+aj<=m  也就是2*a[i]<=m
                an-=a[i].first;
            }else{
                an+=a[i].first;
            }
            ans[idx]=an;
        }
        for(int i=0;i<n;i++){
            cout<<ans[i]<<" ";
        }
        cout<<endl;
    }

    return 0;
}