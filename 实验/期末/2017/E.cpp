#include<stdio.h>
#include<string.h>
int main()
{
	char sp[1000008];
	scanf("%s",sp);
	int n=strlen(sp);
	int ans1=0,ans2=0;
	for(int i=0;i<n-3;i++){
		if(sp[i]=='z'&&sp[i+1]!='z'&&sp[i+2]!='z'&&sp[i+2]!='\0'){
			ans1++;
			sp[i]='A';
			sp[i+1]='B';
			sp[i+2]='C';
		}
		else if((sp[i]=='z'&&sp[i+1]=='z'&&sp[i+2]!='\0')){
			ans2++;
			sp[i]='A';
			sp[i+1]='B';
		}else if(sp[i]!='z'&&sp[i]>='a'&&sp[i+1]>='a'&&sp[i+2]!='\0'){
			ans2+=2;
			sp[i]='A';
			sp[i+1]='B';
		}
	}	for(int i=n-3;i<n-1;i++){
		if((sp[i]=='z'&&sp[i+1]=='z')){ans2++;
			sp[i]='A';
			sp[i+1]='B';
		}else if(sp[i]!='z'&&sp[i]>='a'&&sp[i+1]>='a'){
			ans2+=2;
			sp[i]='A';
			sp[i+1]='B';
		}
		   }
		
	
	printf("%d %d",ans1,ans2);
	
	return 0;
}
