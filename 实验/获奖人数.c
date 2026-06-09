#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    double a,b,c;
    a=n*0.1;
    b=n*0.2;
    c=n*0.25;
    printf("First Prize:%.0lf\n",a);
    printf("Second Prize:%lf\n",b);
    printf("Third Prize:%.0lf\n",c);
    return 0;
}
