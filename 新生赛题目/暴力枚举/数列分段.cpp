/*#include<stdio.h>
int main()
{
	int n,m;
	int a[100000];
	scanf("%d %d",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
	}
	int ans=0;
	for(int i=1;i<=n;i++){
		for(int j=i;j<=n;j++){
			if(a[i]+a[j]>=m){
				ans++;
				i=j+1;
				continue;
			}
				
			
		}
	}
	printf("%d",ans);
	return 0;
}*/
#include<iostream>
#include<cstdio>
using namespace std;
int n,m,a[100002],ans;
int main(){
    scanf("%d%d",&n,&m);ans=n+1;
    for(int i=1;i<=n;i++){
        scanf("%d",&a[i]);
        if(a[i]+a[i-1]<=m)a[i]+=a[i-1],ans--;
    }
    printf("%d\n",ans);
    return 0;
}
