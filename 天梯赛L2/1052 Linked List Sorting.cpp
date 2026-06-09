#include<bits/stdc++.h>
using namespace std;
struct node{
	int val;
	int next;
}n[100005];
//bool cmp(node x,node y){
//	return x.val>y.val;
//}
bool cmp(int x,int y){
	return n[x].val<n[y].val;
}
int main()
{
	int k,i;
	string h1;
	cin>>k>>h1;
	while(k--){
		string h;
		cin>>h;
		i=stoi(h);
		cin>>n[i].val>>n[i].next;
	}
		if(h1=="-1"){
		cout<<"0"<<" "<<"-1";
		return 0;
	}
	vector<int>v;
	for(int i=stoi(h1);i>=0;i=n[i].next){//并不是i>=0 
		v.push_back(i);
	}
	sort(v.begin(),v.end(),cmp);
	// sort 实际上传给 cmp 的是两个 int 类型的地址，但你的 cmp 接收的是 node 类型，会导致 类型不匹配，行为未定义，甚至直接编译报错（或运行时崩溃）。
	cout<<v.size()<<" ";
	printf("%05d\n",v[0]);
	for(int i=0;i<v.size()-1;i++){
		printf("%05d %d %05d\n",v[i],n[v[i]].val,v[i+1]);//最后输出的next地址只需要按照vector里面的顺序输出即可，不需要说也按照结构体排序 
	}
	printf("%05d %d -1",v[v.size()-1],n[v[v.size()-1]].val);
}
//头结点是空链表不一定说链表长就是为1(只有空链表),    头节点为 -1->（空链表） 


//5 -1  示例点 
//11111 1 00002
//00002 2 00003
//00003 3 00004
//00004 4 00005
//00005 5 -1

//除了数据点的处理，还要关注输出的规范（大小写，结尾有没有空格，几位数输出，要不要前导0 ） 

