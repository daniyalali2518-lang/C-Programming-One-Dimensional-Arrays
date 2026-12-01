#include<stdio.h>
int main(){
	int n=5,i,pali=1;
	int arr[5]={1, 2, 3, 2, 1};
    
	for(i=0;i<n/2;i++){
		if(arr[i] != arr[n-1-i]){
			pali= 0;
			break;
		}
	}
    
	if(pali== 1)
		printf("Array is a Palindrome.\n");
		else
		printf("Array is NOT a Palindrome.\n");

	return 0;
}
