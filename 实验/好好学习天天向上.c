#include <stdio.h>

int main() {
    int n,i;
    scanf("%d", &n);

    for ( i = 1; i <= n; i++) {
        if (i % 8 ==2||i%8==1) {
            printf("好");
        } else if (i % 8 ==3) {
            printf("学");
        } else if (i % 8 ==4) {
            printf("习");
        } else if(i%8==5||i%8==6){
		
            printf("天");
        }else if(i%8==7){
        	printf("向"); 
		}else if(i%8==0){
			printf("上");
		}
    }

    printf("\n");

    return 0;
}
