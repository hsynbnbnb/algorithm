#include<stdio.h>
#include<math.h>
#include<limits.h>
#include<string.h>
struct juhui{
	int num;
	int km;
	char name[10000];
}s[152];
int main()
{
	/*for(int i=1;i<=51;i++){
		scanf("%d %d %s",&s[i].num,&s[i].km,s[i].name);
	}*///如何统计城市数目？最后是城市的名称。最后一行描述的总是 Moscow
int n=0;
while(1){
	scanf("%d %d %s",&s[n].num,&s[n].km,s[n].name);
	n++;
/*	if(s[n].name=="Moscow"){
		break;*c++就可以哈*/
		if (strcmp(s[n-1].name, "Moscow") == 0) {
    break; 
	}
}


	int res=INT_MAX; 
	int l;        
for(int i=0;i<n;i++){	int ans=0;
	for(int j=0;j<n;j++){
	ans+=fabs(s[i].km-s[j].km)*s[j].num;
}
if(res>ans){//现在打擂台也不会咧！！ 
	res=ans;
	l=i;
}
          
}printf("%s %d",s[l].name,res);
	return 0;
}
