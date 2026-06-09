/*#include<stdio.h>
int main()
{
    int n,i,j;
    scanf("%d",&n);
    for(j=1;j<=n;j++){
          if(j=1){for(i=1;i<=n;i++){
              printf("Z");}
           }else if(j=n){for(i=1;i<=n;i++){
               printf("Z");}
           }else{for(j=1;j<=n-2;j++){
		   printf(" ");
		}printf("Z");
		}
        }printf("\n");
    
    return 0;}*/
    #include <stdio.h>

int main() {
    int i,n,j;
    scanf("%d", &n);

    for ( i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            if (i == 0 || i == n - 1 || i + j == n - 1) {
                printf("Z");
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}
