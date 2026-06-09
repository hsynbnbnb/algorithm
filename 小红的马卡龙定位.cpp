#include<bits/stdc++.h>
using namespace std;

int main(){
    int x1,x2,y1,y2,z1,z2;
    cin>>x1>>x2>>y1>>y2>>z1>>z2;
    if((x1+y1)/2==z1&&(x2+y2)/2==z2) cout<<3;
    else if((x1+z1)/2==y1&&(x2+z2)/2==y2) cout<<2;
    else if((z1+y1)/2==x1&&(z2+y2)/2==x2) cout<<1;
    return 0;
}