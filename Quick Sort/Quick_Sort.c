//b) Quick Sort. 


#include <stdio.h> 

int partition (int arr[], int low, int high) {
	int pivot = arr[high];
	int i = (low - 1);
	int temp,j;
	for (j = low; j < high; j++) {
		if(arr[j] <= pivot) {
			i++;
			temp = arr[i];
			arr[i] = arr[j];
			arr[j] = temp;
		}
	}
	temp = arr[i+1];
	arr[i+1] = arr[high];
	arr[high] = temp;
	
	return (i + 1);
}

void quickSort(int array[], int low, int high) {
	if (low < high) {
		int pi = partition (array, low, high);
		quickSort(array, low, pi-1);
		quickSort(array, pi+1, high);
	}
}

int main () {
	int n,i;
	printf ("Enter the Number of Element: ");
	scanf("%d", &n);
	int arr[n];
	printf ("Enter the %d Element: ",n);
	for(i=0; i<n; i++) {
		scanf("%d", &arr[i]);
	}
	quickSort(arr,0,n-1);
	printf ("The Sorted Array: ");
	for(i=0; i<n; i++) {
		printf("%d  ", arr[i]);
	}
	printf("\n");
	return 0;
}
