#include<stdio.h>
int main()
{
    int n,i;
    int arr[1001];
    int count[1001]={0};/*count一定要初始化*/ 
    scanf("%d",&n);
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);}
    for(i=0;i<n;i++){
        count[arr[i]]++;
    }
    int max=0;
    int min;
    for ( i = 0; i <= 10; i++) {
        if (count[i] > max) {
            max= count[i];
			min=i;}}/*min=i用于存储当前符合题意的i值，如果输出i的话，最终会输出11*/ 
            printf("%d %d",min,max);
            return 0;}
