#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int x;
    cin>>x;
    for(int i=1;i<=10;i++){
        int j=i+1;
        if(i*j>=1&&i*j<=100&&i*j==x){
            cout<<"YES";
            return 0;
        }
    }
    cout<<"NO";
    return 0;
    // your code
}
