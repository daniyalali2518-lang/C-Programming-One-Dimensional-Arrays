#include<stdio.h>
int main(){
	int n=6,target=10,found=0,i,j;
	int arr[6] = {3, 8, 5, 7, 2, 4};
	
	printf("Pairs with sum %d are:\n",target);
	
	for(i=0;i<n;i++){
		for(j=i+1;j<n;j++){		
			if(arr[i] + arr[j]==target){
				printf("(%d, %d)\n",arr[i],arr[j]);
				found = 1;
			}
		}
	}
	
	if(found==0)
		printf("No pair found.\n");
		
	return 0;
}
