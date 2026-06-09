#include<bits/stdc++.h>
using namespace std;
int main()
{
	int x=10;
	int &res=x;
	res=20;
	cout<<x;
	return 0;//输出20 
//	引用不是赋值
//int& res = memo[i] 不是「把 memo[i] 的值赋给 res」，而是「让 res 指向 memo[i] 的内存地址」。
//引用不创建新对象
//res 没有独立内存，它和 memo[i] 是同一个变量的不同名称。
 } 
