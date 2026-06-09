#include<bits/stdc++.h>
using namespace std;
struct node{
	int val;
	int next;
}n[100005];
int main()
{
	int h1;
	int num;//
	cin>>h1>>num;
	for(int i=0;i<num;i++){
		int y;
		cin>>y;
		cin>>n[y].val>>n[y].next;//?这个next是什么玩意 
	}
	unordered_set<int>mp;//怎么存储删除的节点?
	vector<pair<int, int>> kept, removed; //另外开两个空间存储节点 
	for(int i=h1;i!=-1;i=n[i].next){
		int a=n[i].val;
		if(mp.count(abs(a))){//如果当前节点绝对值与之前的相等就删除 
			removed.push_back({i,a});
		}else{
			kept.push_back({i, a});
			mp.insert(abs(a));
		}
	}
	  for (int i = 0; i < kept.size(); i++) {
            printf("%05d %d ", kept[i].first, kept[i].second);
            if (i + 1 < kept.size())
                printf("%05d\n", kept[i + 1].first);
            else
                printf("-1\n");
        }
    
     for (int i = 0; i < removed.size(); i++) {
            printf("%05d %d ", removed[i].first,removed[i].second);
            if (i + 1 < removed.size())
                printf("%05d\n", removed[i + 1].first);
            else
                printf("-1\n");
        }
    
	return 0;
}
//比较点	string 输入地址	int 输入地址
//输入格式	原样保留前导零（如 00001）	自动去掉前导零（00001 → 1）
//存储内容	是字符串 "00001"	是整数 1
