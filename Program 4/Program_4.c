//Write a program in C which can sort between n numbers of 
//elements which best case time complexity is O(n2).


#include <stdio.h>

void bubbleSort(int n, int arr[n]) {
	int temp,i,j;
	for (i = 0; i < n-1; i++) {
        for (j = 0; j < n-i-1; j++) {
            if (arr[j] > arr[j+1]) {
                temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
    	}
    }
}

int main() {
	int n,i;
	printf ("Enter the Number of Array: ");
	scanf("%d",&n);

	int arr[n];
	printf ("\nEnter the Element of Array: ");
	for (i=0; i<n; i++) {
		scanf("%d", &arr[i]);
	}
	printf ("\nThe Array iS: ");
	for (i=0; i<n; i++) {
		printf("%d\t", arr[i]);
	}

	bubbleSort(n,arr);
	printf("\nThe Sortated Array is: ");
	for (i=0; i<n; i++) {
		printf("%d\t", arr[i]);
	}

return 0;

}
