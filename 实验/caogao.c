#include<stdio.h>
int main(void)
{
    int n;
    int a[9];
    int count=0;
    int result=0;
    scanf("%d",&n);
    while(n!=0){
        int m=n%10;
        if(m%2==0)
            a[count++]=0;
        else
            a[count++]=1;
        n=n/10;
    }printf("%d\n",count);
    printf("%d\n",a[2]);
    return 0;
}
