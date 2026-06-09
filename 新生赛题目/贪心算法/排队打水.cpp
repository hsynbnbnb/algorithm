#include<iostream>
#include <algorithm> // 为了使用sort函数，需要包含这个头文件
using namespace std;
 /*int main(){

int n,a[1000];
double s=0;;
 cin>>n;
for(int i=1;i<=n;i++){
	cin>>a[i];
}
sort(a+1,a+n+1);n的值就是数组大小 
for(int i=1;i<=n;i++){
	if(i>=r+1){
		s+=a[i];
	}else {
		s+=a[i]+a[i-1];
	}}
	cout<<s/n;
	return 0;}*/
	
//洛谷P1223 排队接水

struct cunru{
	int num,xb;
}a[1005];
bool compare(cunru x, cunru y) {
    return x.num < y.num;
}//当使用sort函数对结构体数组进行排序时，需要定义一个比较函数来指定按照结构体中的哪个成员进行排序。
int main(){
	int n;
	cin>>n;
	for(int i=1;i<=n;i++){
	cin>>a[i].num;
	a[i].xb=i;
}
sort(a+1,a+1+n,compare);//下标怎么存？
 for(int i=1;i<=n;i++){
 	cout<<a[i].xb<<" ";//以num为标准排序，从而xb跟着排序，然后输出下标即可 
 }cout<<endl;//要换行！！ 
double s = 0;
double sum = 0;  // 记录当前时刻前面所有人接水时间总和
for(int i = 1; i <= n; i++){
    sum += a[i - 1].num;  // 第i个人等待时间是前面i - 1个人接水时间总和
    s += sum;
}
	printf("%.2lf",s/n);

return 0;}	

