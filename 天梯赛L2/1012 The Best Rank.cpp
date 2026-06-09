#include<bits/stdc++.h>
using namespace std;
struct student{
	string id;
	int grade[4];
	int rank[4];//为什么用数组？：方便后续遍历rank得到该学生的best rank 
}s[2005];	
unordered_map<string,int>mp;//哈希表存储 
bool cmp0(student x,student y){//参数是结构名，不是结构数组名 
	return x.grade[0]>y.grade[0];
}
bool cmp1(student x,student y){
	return x.grade[1]>y.grade[1];
}
bool cmp2(student x,student y){
	return x.grade[2]>y.grade[2];
}
bool cmp3(student x,student y){
	return x.grade[3]>y.grade[3];
}
int main()
{
	int n,m;
	cin>>n>>m;
	for(int i=0;i<n;i++){
		string x;
		cin>>x;
		s[i].id=x;
//		mp[x]=i;排序后i值被打乱不能在此处记录mp 
		for(int j=0;j<3;j++){
			int a;
			cin>>a;
			s[i].grade[j]=a;
		}
		s[i].grade[3] = round((s[i].grade[0] + s[i].grade[1] + s[i].grade[2]) / 3.0);
//如果average是double类型？ 
	}
	sort(s,s+n,cmp0);
	int j=1; 
	for(int i=0;i<n;i++){
		if(i==0||s[i].grade[0]!=s[i-1].grade[0]){
			j=i+1;
		}
		s[i].rank[0]=j;
	}
	//		0     1    2   3    4    5   6   7      8
//		100  95   95  95   90   80  80   80  	75
//		 1    2    2   2    5    6   6    6		9
		sort(s,s+n,cmp1);
		 j=1;
	for(int i=0;i<n;i++){
		if(i==0||s[i].grade[1]!=s[i-1].grade[1]){
			j=i+1;
		}
		s[i].rank[1]=j;
	}
		sort(s,s+n,cmp2);
		j=1;
	for(int i=0;i<n;i++){
		if(i==0||s[i].grade[2]!=s[i-1].grade[2]){
			j=i+1;
		}
		s[i].rank[2]=j;
	}
		sort(s,s+n,cmp3);
		j=1;
	for(int i=0;i<n;i++){
		if(i==0||s[i].grade[3]!=s[i-1].grade[3]){
			j=i+1;
		}
		s[i].rank[3]=j;
	}
	//完成排名过程
	//开始查询:用哈希表查询下标 
	for(int i=0;i<n;i++){
		mp[s[i].id]=i;
	}
	while(m--){
		string k;
		cin>>k;
		if(!mp.count(k)){
			cout<<"N/A"<<endl;
		}
		else{		
		int l=mp[k];
		int ans=INT_MAX;
		for(int j=0;j<4;j++){
			if(ans>s[l].rank[j]){
				ans=s[l].rank[j];
			}
		}
		//一名学生排名正常情况 (存在第1):2  3   1   4   输出第三个的排名
		//特殊情况(不存在第1) :2 3 3 3 输出第一个排名
		//当最高排名有重复的 : 2 2 2 3,根据题目优先级要求输出,只需要把else if按照优先级顺序来写即可 
		if(ans==s[l].rank[3]){
			cout<<ans<<" "<<"A"<<endl;
		}//A 
		else if(ans==s[l].rank[0]){
			cout<<ans<<" "<<"C"<<endl;
		} //C
		else if(ans==s[l].rank[1]){
			cout<<ans<<" "<<"M"<<endl;
		}  //M
		else if(ans==s[l].rank[2]){
			cout<<ans<<" "<<"E"<<endl;
		}    //E
		
	}}
	return 0;
 } 
