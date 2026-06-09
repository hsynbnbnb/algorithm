#include<stdio.h>
int main()
{
	int n,m;
	int a[2005][2005]={0};
	int b[2005][2005]={0};

	scanf("%d %d",&n,&m);
	for(int k=1;k<=2*n;k++){
		for(int l=1;l<=2*m;l++){
			scanf("%d",&a[k][l]);
		}
	}
	for(int i=1;i<=2*n;i+=2){
		for(int j=1;j<=2*m;j+=2){
			b[i/2+1][j/2+1]=a[i][j]+a[i][j+1]+a[i+1][j]+a[i+1][j+1];
		}
	}

		for(int j=1;j<=m;j++){	
		for(int i=1;i<=n;i++){
			printf("%d ",b[i][j]);
		}printf("\n");
	}
	
	//我们需要一步到位！！ 观察可以发现可以将4*4的格子拆成4个2*2的格子，并将每个格子的数字相加即可 
/*	for(int i=1;i<=2*n;i+=2){
	for(int j=1;j<=2*m;j+=2){
			c[i][j]=b[i][j]+b[i+1][j];
		}
	}
	for(int i=1;i<=2*n;i+=2){
	for(int j=1;j<=2*m;j+=2){
		d[i][j]=c[j][i];
		
		}
	}
		for(int i=1;i<=2*n;i+=2){
	for(int j=1;j<=2*m;j+=2){
		printf("%d ",d[i][j]);
		}printf("\n");
	}
	/*	for(int i=1;i<=2*n;i+=2){
	for(int j=1;j<=2*m;j+=2){
		printf("%d ",c[i][j]);
		}printf("\n");
	}*/
	/*for(int i=1;i<=2*n;i++){0
		for(int j=1;j<=2*m;j+=2){
			printf("%d ",b[i][j]);
}printf("\n");}*/

	return 0;
}
