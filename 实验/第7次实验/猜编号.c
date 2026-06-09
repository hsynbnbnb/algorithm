
#include<stdio.h>
int main()
{
int n,m,i,sum=0,k,j,l;
scanf("%d %d",&n,&m);
for(i=1;i<=n;i++){
	sum+=i;
}
k=sum-m;
/*for(j=1;j<=k;j++){
	for(l=1;l<=k;l++){
		j+l==k; 这个 等式没有实际的作用 
	}
}if(j==l-1){j 和 l 的值并不是按照预期去寻找未报出的相邻编号的方式得到的
	printf("%d %d",j,l);
}return 0;
}*/
for (i = 1; i <= n - 1; i++)
    {
        if (i + (i + 1) == k)
        {
            printf("%d %d", i, i + 1);
            break;
        }
    }

    return 0;
}
