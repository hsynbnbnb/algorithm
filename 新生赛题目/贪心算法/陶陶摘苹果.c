#include<stdio.h>
int main()
{
	int i,n,s,a,b;
	scanf("%d %d",&n,&s);
	scanf("%d %d",&a,&b);
	int arr[100000],brr[100000],crr[100000];
	for(i=0;i<n;i++){
		scanf("%d",&arr[i]);
		scanf("%d",&brr[i]);
	}
/*	int j,k,tem;
	for(j=1;j<n;j++){
		for(k=0;k<n;k++){
			if(brr[k+1]<brr[k]){			
			tem=brr[k];
		brr[k]=brr[k+1];
			brr[k+1]=tem;
		}}}
		
		printf("%d",brr[3]); /* 0 0 1 2 2 3 3 7 8
int count=0;
	for(i=1;i<n;i++){
		if(a+b>=arr[i]){
			s-=brr[i];
			count++;
		}/*strcasecmp ctype
		if(s<=0){
			break;
		}
	}printf("%d",count);
	return 0;}/*15-2-3-2-3;*/
	int k=0,count=0,j,tem,count2;
	for(i=0;i<n;i++){
	if(a+b>=arr[i]){
		crr[k]=brr[i];
		k++;
		count2++;
	}
	for(j=1;j<count2;j++){/*冒泡排序不可以超过数组数的界限因此要定义一个count2*/ 
		/*for(k=0;k<n;k++){*/
		for(k=0;k<count2;k++)
			if(brr[k+1]<brr[k]){			
			tem=brr[k];
		brr[k]=brr[k+1];
			brr[k+1]=tem;
		}}}
			for(i=0;i<count2;i++){
			s-=crr[i];
			count++;
			if(s<0){
			break;}}
			printf("%d",count);
			return 0;}
	
