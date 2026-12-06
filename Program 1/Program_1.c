// Write a program in C to search an element from n numbers 
//of array which complexity is O(n). 

#include <stdio.h>

int main () {
	int n,i,key,found=0;
	printf ("Enter the Array Size: ");
	scanf ("%d", &n);
	
	int arr[n];
	printf("Enter the Element of the Array: ");
	for (i=0;i<n;i++) {
		scanf("%d", &arr[i]);
	}
	printf("The Array is:\t");
	for (i=0;i<n;i++) {
		printf("%d\t", arr[i]);
	}
	
	printf("\n\nEnter the search element:");
	scanf("%d",&key);

	
	for (i=0;i<n;i++) {
		if(arr[i] == key) {
			printf ("Element is Found at the index no %d",i);
			found=1;
			break;
		}
	}
	
	if(!found) {
		printf("Element Not found !!");
	}
}
