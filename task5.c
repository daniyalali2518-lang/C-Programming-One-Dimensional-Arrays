#include<stdio.h>
int main(){
	int n=5,pos=3,i;
	int arr[5]={10, 20, 30, 40, 50};
	
	if(pos<1 || pos>n)
		printf("Invalid position!\n");
	    
	else{
		for(i=pos-1; i<n-1; i++){
			arr[i]=arr[i + 1];
		}
			n--;
			
		printf("Array after deletion:\n");
		
		for(i=0; i<n; i++){
			printf("%d ",arr[i]);
		}
	}
		
	return 0;
}
