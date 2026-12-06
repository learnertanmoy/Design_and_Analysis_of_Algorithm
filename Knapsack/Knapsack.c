//Assignment 5:
//	Write a program in C to solve the fractional knapsack problem using the greedy approach.


#include <stdio.h>

void swap (int *a, int *b){
	int temp = *a;
	*a = *b;
	*b = temp;
}

void customSort (int items[], int weights[], int profit[], float ratio[], int n) {
	float temp;
	int i,max;
	for(i=0; i < n; i++){
		max = i;
		int j;
		for (j = i + 1; j < n; j++) {
			if (ratio[j] > ratio[max]) {
				max = j;
			}
		}
		temp = ratio[i];
		ratio[i] = ratio[max];
		ratio[max] = temp;
		swap(&items[i], &items[max]);
		swap(&weights[i], &weights[max]);
		swap(&profit[i], &profit[max]);
	}	
}

void printTabular (int items[], int weights[], int profit[], float ratio[], float result[], int n){
	printf("\nItem\tWeight\tProfit\tRatio\tStatus\n");
	int i;
	for (i = 0; i < n; i++){
		printf ("%4d \t%4d \t%4d \t%4.2f \t%4.2f\n", items[i], weights[i], profit[i], ratio[i], result[i]);
	}
}

int main (){
	int n, capacity, total_value = 0;
	printf ("Enter the Number of Items and Capacity of Knapsack: ");
	scanf ("%d %d", &n, &capacity);
	int items[n], weights[n], profit[n];
	float result[n], ratio[n];
	
	printf("Enter the Weight and Profit of %d items: \n",n);
	int i;
	for (i = 0; i < n; i++){
		scanf ("%d %d", &weights[i], &profit[i]);
		ratio[i] = (float)profit[i] / weights[i];
		items[i] = i + 1;
		result[i] = 0;
	}
	
	customSort(items,weights,profit,ratio,n);
		int r_capacity = capacity;
		//int i;
		for (i = 0; i < n; i++) {
			if (r_capacity > 0){
				if (weights[i] <= r_capacity) {
					total_value +=profit[i];
					r_capacity -= weights[i];
					result[i] = 1.0;
				}
				else if (weights[i] > r_capacity) {
					result[i] = (float) r_capacity / weights[i];
					total_value += (int) (result[i] * profit[i]);
					r_capacity = 0;
				}
			}
			else {
				break;
			}
		}
		
	printf ("The Solution for the Fractional Knapsack Problem: ");
	printTabular (items,weights,profit,ratio,result,n);
	printf ("\nProfit of Solution: %d\n",total_value);
		
	return 0;
}
