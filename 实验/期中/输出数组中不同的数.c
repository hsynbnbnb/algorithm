#include <stdio.h>

void removeDuplicates(int arr[], int *size) {
    if (*size == 0) {
        return;
    }
    int *temp = (int *)malloc(*size * sizeof(int));
    int i, j = 0;
    temp[0] = arr[0];
    for (i = 1; i < *size; i++) {
        if (arr[i]!= temp[j]) {
            j++;
            temp[j] = arr[i];
        }
    }
 
    for (i = 0; i <= j; i++) {
        arr[i] = temp[i];
    }
    *size = j + 1;
    free(temp);
}
int main() {
    int d,n, m, a[20], b[20], i, j, c[20];
    int k = 0;

    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    int size1 = sizeof(a) / sizeof(a[0]);
removeDuplicates(a, size1);
    scanf("%d", &m);
    for (i = 0; i < m; i++) {
        scanf("%d", &b[i]);
    }
    int size2 = sizeof(b) / sizeof(b[0]);
removeDuplicates(b, size2);
    for (i = 0; i < n; i++) {
        for (j = 0; j < m; j++) {
            if (a[i] == b[j]) {
            	  c[k] = a[i];
            	  k++;
                break;
            }
        }}
  /*      for (i = 0; i < n; i++){
        	for (d = 0; d < k; i++){
        	 if(c[d]!=a[i]){
        	 	printf("%d",a[i]);
        	 	break;
			 }
			 }
		}
   for (i = 0; i < n; i++){
        	for (d = 0; d < k; i++){
        	 if(c[d]!=b[i]){
        	 	printf("%d",b[i]);
        	 	break;
			 }
			 }
		}*/
for (i = 0; i < n; i++){
	int found=0;
        	for (d = 0; d < k; d++){
        		if(c[d]==a[i]){
        			found=1;
        			break;
				}}
  if (found == 0) {
            printf("%d ", a[i]);}}
            for (i = 0; i < m; i++){
	int found=0;
        	for (d = 0; d < k; d++){
        		if(c[d]==b[i]){
        			found=1;
        			break;
				}}
  if (found == 0) {
            printf("%d ", b[i]);}}



    return 0;
}
