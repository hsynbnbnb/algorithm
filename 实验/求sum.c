#include <stdio.h>

int main() {
	int k;
     long long int n,m,l;
     scanf("%d",&k);
   while(scanf("%ld %ld",&n,&m)!=EOF){
   
    l=(n+m)*(m-n+1)/2;
    printf("%ld\n",l);}
    
    


    return 0;
}
