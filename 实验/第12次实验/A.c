#include <stdio.h>
int main()
{
    int i,n,a,b;
	scanf("%d",&n);
  
int *pa,*pb;
   pa=&a;
   pb=&b;
    
    for(i=1;i<=n;i++)
    {
        scanf("%d %d",&a,&b);
        printf("%d\n",*pa+*pb);
    }
    return 0;
}
