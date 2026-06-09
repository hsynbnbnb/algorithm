#include<bits/stdc++.h>
using namespace std;
int main(){
    int sum=0;
    int c;
    while(cin>>c){
        sum+=c;
    }
    if(sum>=0&&sum<=99){
        cout<<"Grey";
    }else if(sum>=100&&sum<=119){
        cout<<"Blue";
    }else if(sum>=120&&sum<=169){
        cout<<"Green";
    }else if(sum>=170&&sum<=229){
        cout<<"Orange";
    }else {
        cout<<"Red";
    }
    return 0;
}