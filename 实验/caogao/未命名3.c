/*#include <stdio.h>
#include <math.h>

int main() {
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);

    double p = (a + b + c) / 2.0;
    double area = sqrt(p * (p - a) * (p - b) * (p - c));
    int height = (int)(2 * area / c);

    printf("%d\n", height);

    return 0;
}*/
#include <stdio.h>
#include <math.h>

double area(double a, double b, double c);

int main()
{
    double a, b, c, e, d;

    scanf("%lf%lf%lf", &a, &b, &c);
    e = area(a, b, c);
    d = 2 * e / c;
    printf("%lf", d);

    return 0;
}

double area(double a, double b, double c)
{
    double g = (a + b + c) / 2.0;
    return sqrt(g * (g - a) * (g - b) * (g - c));
    
    
    
    
    
    #include<stdio.h>
int main()
{
    int n,i;
    int a[];
    scanf("%d",&n);
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
        if(a[i]%2==0){
            
        }else{
            
        }}

}        
        return 0;
        
        
        
        
            
}





#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int nums[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    for (int i = 0; i < n; i++) {
        if (nums[i] % 2 == 1) {
            printf("1");
        } else {
            printf("0");
        }
        if (i < n - 1) {
            printf(", ");
        }
    }
    printf("\n");

    return 0;
}
