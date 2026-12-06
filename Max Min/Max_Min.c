//Assignment 4:
//	Write a C program to find the maximum and minimum elements from a given array using the Divide and Conquer algorithm.



#include <stdio.h>

int max, min;
int a[100];
void maxmin (int i, int j) {
	int max1, min1, mid;
	if (i == j) {
		max = min = a[i];
	}
	else {
		if (i == j-1){
			if (a[i] < a[j]) {
				max = a[j];
				min = a[i];
			}
			else {
				max = a[i];
				min = a[j];
			}
		}
		else {
			mid = (i + j)/2;
			maxmin(i,mid);
			max1 = max;
			min1 = min;
			maxmin(mid+1, j);
			if (max < max1)
				max = max1;
			if (min > min1)
				min = min1;
		}
	}
}

int main () {
	int n,i;
	printf("Enter thr Number of Element: ");
	scanf("%d",&n);
	printf ("Enter the %d Element: ",n);
	for (i=0; i<n; i++) {
		scanf ("%d",&a[i]);
	}
	
	maxmin(0, n-1);
	printf("\n Maximum Number : %d",max);
	printf("\n Manimum Number : %d",min);
	
	return 0;
}
