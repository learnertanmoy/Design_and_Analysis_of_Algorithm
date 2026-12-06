//Write a program in C to search an element from a sorted 
//array having n elements using an algorithm whose complexity 
//is O(log(log(n))). 


#include <stdio.h>

int interpSearch(int arr[], int low ,int high, int key) {
	int mid;
	if (low <= high && key >= arr[low] && key <= arr[high]) {
		mid = low + (high - low) * ( (key - arr[low])/(arr[high] - arr[low]));
		if (arr[mid] == key) {
			return mid;
		}
		else if (key > arr[mid]) {
			return interpSearch (arr, mid+1, high, key);
		}
		else {
			return interpSearch(arr, low, mid-1, key);
		}
	}
	return -1;
 }
 
int main () {
	int n , key, i, res;
	printf("Enter the Number of Element: ");
	scanf ("%d", &n);

	int arr[n];
	printf("Enter the %d Element in Assinding Order: ", n);
	for (i=0; i < n; i++) {
		scanf("%d", &arr[i]);
	}
	printf("Enter the Search/Key Element: ");
	scanf("%d", &key);
	res = interpSearch(arr,0,n-1,key);
	if(res != -1) {
		printf("The Element is found at index: %d\n",res);
	}
	else {
		printf("Element not found ! ");
	}

	return 0;
 
 }
