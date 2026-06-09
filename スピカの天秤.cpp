#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        vector<int>left(n);
        vector<int>right(m);
       long long suml=0,sumr=0;
       for(int i=0;i<n;i++){
        cin>>left[i];
        suml+=left[i];
       }
       for(int i=0;i<m;i++){
        cin>>right[i];
        sumr+=right[i];
       }//逆天又卡我时间!!
        sort(left.begin(),left.end());
        sort(right.begin(),right.end());
        long long ans=0;
        if(suml>sumr){
            int l=n-1;
            while(suml>sumr){
                suml-=left[l];
                l--;
                ans++;
            }
        }else if(suml==sumr){
            ans=1;
        }else{
            int r=m-1;
            while(sumr>suml){
                sumr-=right[r];
                r--;
                ans++;
            }
        }
        cout<<ans<<'\n';
    }
    // your code
}
