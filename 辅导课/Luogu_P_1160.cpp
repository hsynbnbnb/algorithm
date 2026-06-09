#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    list<int>a;
    list<int>::iterator b[100005];
    a.push_back(1);
    b[1]=a.begin();
    for(int i=2;i<=n;i++){
        int x,y;
        cin>>x>>y;
    //    auto it=find(a.begin(),a.end(),x);//find 时间复杂度是o(n)  
       //list insert o(1)      vector  insert o(n)
        if(y==0){
            // b[i]=b[x];
            // a.insert(b[i],i);
           b[i] = a.insert(b[x], i);
        }else if(y==1){
            // b[i]=next(b[x]);
            //   a.insert(b[i],i);
            b[i] = a.insert(next(b[x]), i);
        }
    }
    int m;
    cin>>m;
    int e[100005]={0};
    while(m--){
        int x;
        cin>>x;
        // a.remove(b);
        // auto it=find(a.begin(),a.end(),b);
        if(!e[x]){
            a.erase(b[x]);
             e[x]=1;
        }       
    }
    // for(int i=0;i<a.size();i++){
    //     cout<<a[i]<<" ";
    // }
    for(int num:a){
        cout<<num<<" ";
    }

    return 0;
}