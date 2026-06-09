#include<stdio.h>
int main()
{
int a[1000],n,i,j,k,temp,b[1000]={0};
scanf("%d",&n);
for(i=0;i<n;i++){
    scanf("%d",&a[i]);
}    
for(j=1;j<n;j++){
    for(k=0;k<n-j;k++){
        if(a[k+1]<a[k]){
            temp=a[k];
            a[k]=a[k+1];
            a[k+1]=temp;
        }
    }
}    int l=0;
    for(k=0;k<n;k++){
        if(a[k+1]==a[k]){
        b[a[k]]++;    
        }
    
    }for(k=0;k<n;k++){
    
    if(b[a[k]]%2==0){
        printf("%d",a[k]);
        break;}
    }return 0;
}
