#include<stdio.h>
/*int main()
{   int n,sum=0,p=1 ;         
    scanf("%d",&n);        
    while(n)               
     { sum+=(n%10)*p;       
       p*=2;                
       n/=10; }             
 
printf("%d\n",sum);
 return 0;
}*/
/*int main()
{
	int n;
	scanf("%o",&n);
	printf("%d",n);
	return 0;
}*/
/*int main()
{
	int n;
	scanf("%d",&n);
	printf("%o",n);
	return 0;
}*/
#include <stdio.h>

int main() {
    int d;
    scanf("%d", &d);

    int t = d;
    int Digit;
    int Number = 0;
    int power = 1;

    while (t > 0) {
       Digit = t % 2;
        Number += Digit * power;
        power *= 10;
        t /= 2;
    }
    printf("%d\n", Number);
    return 0;
}
