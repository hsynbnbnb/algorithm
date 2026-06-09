#include<stdio.h>
struct book
{
char name[100];
int number;
}b[100];
int main()
{
	int n;
	scanf("%d",&n);	
	getchar();
	for(int i=0;i<n;i++){
	// 处理scanf遗留的换行符
	gets(b[i].name);//gets会读取\n 而scanf不会读取\n，\n会被存入缓冲区 
	scanf("%d",&b[i].number);
}
int max=0,index1,index2;
int min=0;
    for (int j = 0; j < n; j++) {
    /*	if(student[j].sum>max){
    		 index=j;
		}*/
		if(b[j].number>max){
			max=b[j].number;
			index1=j;
		}}
	for (int l = 0; l < n; l++){
		
	if(b[l].number>min){
			max=b[l].number;
			index2=l;
		}printf("%.02f, %s\n", (float)b[index1].number, b[index1].name);
printf("%.02f, %s\n", (float)b[index2].number, b[index2].name);//不要使用什么%.2d 
		return 0;}}
