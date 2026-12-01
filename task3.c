#include<stdio.h>
int main(){
	int n=5,i; 
	int A[5],B[5];
	
	printf("Enter %d elements for array A: ",n);
	
	for(i=0;i<n;i++){
		scanf("%d", &A[i]);
	}
	
	for(i=0;i<n;i++){
		B[i]=A[i];
	}
	
	printf("Elements in array B: \n");
	
	for(i=0;i<n;i++){
		printf("%d",B[i]);
	}

	return 0;
}
