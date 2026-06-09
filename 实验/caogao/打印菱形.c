#include <stdio.h>

int main() {
    int n,i,j,k,l,b;
    char m; 
    scanf("%d %c", &n,&m);

    for (i = 1; i <=n; i++) {
        for ( j = 1; j <=n-i; j++) {
            printf(" ");}
        for(j=1;j<=2*i-1;j++){
            printf("%c",m);
        }   
            
            
        
        printf("\n");
    }
    for(b=n;b>=1;b--){
         for (k=n-b+1;k>=1;k--) {
            printf(" ");}
        for(l=1;l<=2*(b-1)-1;l++){
            printf("%c",m);
        }   
        
    printf("\n");    
    }
    
    
    
    
    return 0;
}
