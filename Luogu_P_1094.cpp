#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int w,n;
    cin>>w>>n;
    vector<int>a(n);
    for(int i=0;i<n;i++) cin>>a[i];
    sort(a.begin(),a.end());
    int ans=0;
    int left=0;
    int right=n-1;
    while(left<=right){
        int x=a[left],y=a[right];
                if(left==right&&a[left]<=w){
                    ans++;
                    break;
                }
        if(x+y<=w){
            left++;
            right--;
            ans++;
        }else{
            right--;
            ans++;
        }

    }
    cout<<ans;
    // your code
    return 0;
}
