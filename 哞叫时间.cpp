#include<bits/stdc++.h>
using namespace std;
int cnt[26][26]={0};//统计abb子串的数目 
int st[26][26]={0};
int n,f;
string s;
void update(int l,int r,int v){//计算l-r区间字符串中符合abb形式的子串数目 复杂度为o(n) 
	l=max(0,l);
	r=min(r,n-1);
	for(int i=l;i+2<=r;i++){
		int a=s[i]-'a';
		int b=s[i+1]-'a';
		int c=s[i+2]-'a';
		if(a!=b&&b==c){
			cnt[a][b]+=v;
		}
		if(cnt[a][b]>=f){
			st[a][b]=1;
		}
	}
}
int main(){
	
	cin>>n>>f>>s;
	update(0,n-1,1);
	for(int i=0;i<s.size();i++){//开始计算修改字符的情况 
		char a=s[i];
//		update(i-1,i+1,-1);
//		update(i,i+2,-1);
//		update(i-2,i,-1);//改s[i]之前先减去原s[i]周围的子串数 
	update(i-2,i+2,-1);
		for(char c='a';c<='z';c++){
			if(c!=a){
		s[i]=c;
//		update(i-1,i+1,1);
//		update(i,i+2,1);
//		update(i-2,i,1);//改s[i]之后 
	update(i-2,i+2,1);
	update(i-2,i+2,-1);
		}}
		s[i]=a;
		update(i-2,i+2,1);
	}	
	int ans=0;
	for(int i=0;i<26;i++){
		for(int j=0;j<26;j++){
			if(st[i][j]){
				ans++;		
			}
		}
	}
	cout<<ans<<endl;
		for(int i=0;i<26;i++){
		for(int j=0;j<26;j++){
			if(st[i][j]){
			printf("%c%c%c\n",i+'a',j+'a',j+'a');	
			}
		}
	}
	return 0;
}
