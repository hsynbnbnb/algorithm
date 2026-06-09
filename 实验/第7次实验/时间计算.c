/*#include<stdio.h>
int main()
{
	char ch1,ch2;
	int i,n,hh,mm,ss;
	scanf("%d",&n);
	for(i=1;i<=n;i++){
		scanf("%d%c%d%c%d%c",hh,ch1,mm,ch1,nn);
	}
	printf("%d:%d:%d",)
}/*如何将n个数据相加？ 原思路是将值录给不同的变量然后将他们相加，实际上变量定义的数量由n决定*
 for (int i = 0; i < n; i++) {
        scanf("%d:%d:%d", &hours, &minutes, &seconds);
        totalSeconds += convertTimeToSeconds(hours, minutes, second;*/
        #include <stdio.h>


int convertTimeToSeconds(int hours, int minutes, int seconds) {
    return hours * 3600 + minutes * 60 + seconds;
}


void convertSecondsToTime(int totalSeconds, int resultHours, int resultMinutes, int resultSeconds) {
    resultHours = totalSeconds / 3600;
    totalSeconds %= 3600;
    resultMinutes = totalSeconds / 60;
    totalSeconds %= 60;
    resultSeconds = totalSeconds;
}

int main() {
    int n,i;
    scanf("%d", &n);

    int totalSeconds = 0;
    int hours, minutes, seconds;

    for ( i = 0; i < n; i++) {
        scanf("%d:%d:%d", &hours, &minutes, &seconds);
        totalSeconds += convertTimeToSeconds(hours, minutes, seconds);
    }

    int resultHours, resultMinutes, resultSeconds;
    convertSecondsToTime(totalSeconds, resultHours, resultMinutes, resultSeconds);

    printf("%02d:%02d:%02d\n", resultHours, resultMinutes, resultSeconds);

    return 0;
}
