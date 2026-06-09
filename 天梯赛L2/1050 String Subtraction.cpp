#include<bits/stdc++.h>
using namespace std;
int main()
{
	string a,b;
	getline(cin,a);//cin读到空格会停止，而getline可以读空格，碰到换行符（line character）停止 
	getline(cin,b);
//	int c[128]={0};
	int d[128]={0};
//	for(char x:a){
//		c[x]=1;
//	}
	for(char y:b){
		d[y]=1;
	}
//	for(int i=0;i<128;i++){
//		if(c[i]&&d[i]){
//			char h=c[i]+'0';
//			cout<<h
//		}
//	}
	for(char l:a){
		if(!d[l]) {
			cout<<l;
		}
	} 
	return 0;
}
