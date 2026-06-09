#include<bits/stdc++.h>
using namespace std;
double a,b,c,d;
double res(double x){
    return a*x*x*x+b*x*x+c*x+d;
}
int main(){
cin>>a>>b>>c>>d;
for(double i=-100;i<=100;i++){
    
double left=i;
double right=i+1;
if(!res(left)){
    printf("%.2lf ",left);
}
if(res(left)*res(right)<0){
while(right-left>0.0001){
    double mid=(right+left)/2;
    // if(res(mid)>0){
    //     right=mid;
    // }else if(res(mid)<0){
    //     left=mid;
    // }else{
    //     printf("%.2lf",mid);
    // }
    if(res(mid)*res(left)<=0){
        right=mid;
    }
    else if(res(mid)*res(right)<=0){
        left=mid;
    }
    // else{
    //     left=mid;
    // }
}
     printf("%.2lf ",left);
}}
    return 0;
}