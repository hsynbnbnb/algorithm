#include<stdio.h>
int main() {
     long long int n,m,i,d;
     long long int sum=0;
    scanf("%d%d", &n,&m);
    for(i=n;i<=m;i++){
        d=i-(i%10);
        sum+=d;
    }printf("%lld",sum);
    return 0;}
    
