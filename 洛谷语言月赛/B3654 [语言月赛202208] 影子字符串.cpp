#include<bits/stdc++.h>
using namespace std;
int main()
{
	char sp[55][55555];
	int i=0;
   while(1){
   	int found=1;
   	cin>>sp[i];
   	if(strcmp(sp[i],'0')==0){//f(sp[i] == '0') 这种判断方式是错误的。sp[i] 是一个字符数组，而 '0' 是一个字符，不能直接进行比较。
	   break;}
   	for(int j=0;j<i;j++){
   		if(strcmp(sp[i], sp[j]) == 0){
   			found=0;
   			break;
		   }
	   }
	 if(found==1){
	 	cout<<sp[i];
	 }  
   i++;}return 0;
} 


