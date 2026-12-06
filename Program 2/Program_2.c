// Write a program in C to search an element from n numbers 
//of array which complexity is O(log n). 


# include <stdio.h>

int main() {
	int i,n,key,mid,right,left;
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
	
	printf("\nEnter the search element:");
	scanf("%d",&key);

	left=0;
	right=n-1;
	
	while(left<=right)	{
		mid = right + left / 2;
		if(arr[mid]==key) {
			printf("Element is found %d",mid);
			break;
		}
		else if(arr[mid]<key) {
			left=mid+1;
		}
		else if(arr[mid]>key) {
			right=left-1;
		}
	}
	return 0;
}
