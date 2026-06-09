#include<bits/stdc++.h>
using namespace std;
int main(){
    int q;
    cin>>q;
    while(q--){
        int n;
        cin>>n;
        stack<int>s;
        int a[n+1];
        int b[n+1];
        for(int i=0;i<n;i++){
            cin>>a[i];   
        }
        for(int i=0;i<n;i++){
            cin>>b[i];
        }
        int sum=0;
        for(int i=0;i<n;i++){
            int x=a[i];
            s.push(x);
            while(s.top()==b[sum]){
                sum++;
                s.pop();
                if(s.empty()){
                    break;
                }
            }
        }
        if(s.empty()){
            cout<<"Yes"<<endl;
        }else{
            cout<<"No"<<endl;
        }
    }

    return 0;
}
// 2 4 3 1