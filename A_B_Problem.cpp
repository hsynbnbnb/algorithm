#include<bits/stdc++.h>
using namespace std;
string mask[10]={
    "1110111",
    "0010010",
    "1011101",
    "1011011",
    "0111010",
    "1101010",
    "1101111",
    "1010010",
    "1111111",
    "1111011"
};//存储对应状态
int main(){
    int t;
    cin>>t;
    while(t--){
        int c;
        cin>>c;
        int a[7];
        for(int i=0;i<7;i++){
            cin>>a[i];
        }
        double math_chance[9];//计算每个数字被点亮的概率
        memset(math_chance,0,sizeof(math_chance));
        for(int i=0;i<9;i++){
            string b=mask[i];
            for(int j=0;j<7;j++){
                if(b[j]=='1') math_chance[i]*=(1.0*a[i])/100;
            }
        }
        
    }

    return 0;
}