
#include<stdio.h>
int main()
{
    int n, m;
    scanf("%d %d", &n, &m);  // ¥À ± ‰»Î 6 5£¨n = 6£¨m = 5
    int j = 0, a, b;
    int k = 0;
    int count = 0;
    for (int i = 1; i < n / 2 ; i++) {
        j += 2;
        k += 2;
        count += (2 * i - 1);
        if (j > n){
		
		b = k-m;
		a = j-n;
            break;
        }
        
          if (k > m){
		b = k-m;
		a = j-n;
            break;
        }
    }
    
    
    
    
    printf("%d %d %d", a, b,count);
    return 0;
}
