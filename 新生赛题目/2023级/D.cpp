#include<bits/stdc++.h>
#include<algorithm>
using namespace std;
bool compare(int a,int b){
    return a>b;
}
int main()
{
    int n,m;
    int a[100005];
     cin>>n>>m;
    for(int i=0;i<n;i++){
         cin>>a[i];
    }
    sort(a,a+n,compare);
	   
     int totalAttack = 0;
    for (int i = 0; i < n-1; i++) {
        totalAttack += a[i];
    }
if (totalAttack >= m) {
            printf("yes");
            return 0;
        }else{
    printf("no");}

    return 0;
}
