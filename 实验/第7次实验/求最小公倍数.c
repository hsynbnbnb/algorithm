#include <stdio.h>

int LCM( int x, int y );

int main()
{
    int x, y;

    scanf("%d %d", &x, &y);
    printf("%d\n", LCM(x, y));

    return 0;
}







int LCM(int x,int y){
	int r=y%x;

	while(r!=0){
	y=x;
	x=r;
	r=y%x;
	}
	return x*y/x;
}
