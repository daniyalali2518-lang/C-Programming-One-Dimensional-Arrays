#include<stdio.h>
int main(){
	int n1=3,n2=4,i;
	int n3=n1 + n2;
	int A[3]={10, 20, 30}, B[4]={40, 50, 60, 70}, C[n3];
	
	for(i=0;i<n1;i++){
		C[i] = A[i];
	}
    
	for(i=0;i<n2;i++){
		C[n1 + i]=B[i];
	}
	
	printf("Merged array C:\n");
    
	for(i=0;i<n3;i++){
		printf("%d ",C[i]);
	}
    
	return 0;
}
