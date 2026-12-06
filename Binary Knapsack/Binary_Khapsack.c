// Assignment 7 : Write a program in C to solve the 0/1 knapsack problem using the dynamic programming approach.


#include <stdio.h>

struct Item {
	int id;
	int value;
	int weight;
	int status;
};

int solveBinaryKnapsack(struct Item items[], int n, int maxCap, int dp[n+1][maxCap+1]){
	int newVal;
	int i,j;
	for (i = 0; i <= n; i++) {
		for (j = 0; j <= maxCap; j++) {
			if (i == 0 || j ==0){
				dp[i][j] = 0;
			}
			else {
				dp[i][j] = dp[i - 1][j];
				newVal = dp[i-1][j - items[i].weight] + items[i].value;
				if ((j >= items[i].weight) && (newVal > dp[i][j])) {
					dp[i][j] = newVal;
				}
			}
		}
	}
	
	i = n, j = maxCap;
	while (i > 0 && j > 0){
		if (dp[i][j] != dp[i - 1][j]){
			items [i].status = 1;
			j -= items[i].weight;
			i -= 1;
		}
		else {
			i -= 1;
		}
	}
	return dp[n][maxCap];
}

int main() {
	int n, capacity;
	printf("Enter the Number of Items and Capacity of Khapsack: ");
	scanf ("%d %d", &n, &capacity);
	
	struct Item items[n + 1];
	int dp[n + 1][capacity+1];
	
	printf ("Enter the Weight and Value of %d Items:\n",n);
	int i;
	for (i = 1; i <= n; i++) {
		printf("Items %d: ",i);
		scanf("%d %d", &items[i].weight, &items[i].value);
		items[i].id = i;
		items[i].status = 0;
	}
	printf("Max Value obtained is: %d\n", solveBinaryKnapsack(items,n,capacity,dp));
	printf ("The Selected items are: { ");
	for (i = 1; i <= n; i++ ) {
		if (items[i].status != 0) {
			printf("Items[%d] (W:%d V:%d)", items[i].id, items[i].weight, items[i].value);
		}
	}
	printf (" }\n");
	return 0;
}
