#include<bits/stdc++.h>
using namespace std;
int n,c;
struct student{
	string id;
	string name;
	int grade;
}s[100005];
bool cmp(student x,student y){//传入结构体变量 
	if(x.name==y.name||x.grade==y.grade){
		return x.id<y.id;
	}
	if(c==1){
		return x.id<y.id;
	}else if(c==2){
	return	x.name<=y.name;
	}else if(c==3){
		return	x.grade<=y.grade;
	}
}
int main()
{
	cin>>n>>c;
	for(int i=0;i<n;i++){
		cin>>s[i].id>>s[i].name>>s[i].grade;
	}
//	sort(s.begin(),s.end(),cmp);唯一注意这个结构体排序不要写成这种vector用的 
sort(s,s+n,cmp);
	for(int i=0;i<n;i++){
		cout<<s[i].id<<" "<<s[i].name<<" "<<s[i].grade<<endl;
	}
	return 0;
}
