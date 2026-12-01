#include<stdio.h>
int main(){
	int n=8,i;
	int arr[8]={10, -5, 0, 23, -1, 0, 7, -8};
	int positive = 0,negative=0,zero=0;

	for (i=0;i<n;i++){
    	
		if (arr[i]>0) 
			positive++;
            
		else if(arr[i]<0)
			negative++;
		else
			zero++;
	}

	printf("Positive numbers: %d\n", positive);
	printf("Negative numbers: %d\n", negative);
	printf("Zeros: %d\n", zero);
	
	return 0;
}
