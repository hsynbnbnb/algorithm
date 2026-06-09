#include<stdio.h>
int main()
{
/*	char n;*/
	int i;
	printf("Input password:");
	char n[20]; 
	char sp[]="hnkd2012";
	for(i=0;i<3;i++){
/*	scanf("%s",&n);*/
scanf("%s", n);
    /*if(strcmp(sp,n)){*/
    if(strcmp(sp,n)==0){
	
    	printf("Congratulation!\n");
    	break;
	}else{printf("Error,please input again:");
		
	}}
	if((i==2)&&strcmp(sp,n)!=0){
	printf("The program is terminated!\n");}
	
return 0;}
