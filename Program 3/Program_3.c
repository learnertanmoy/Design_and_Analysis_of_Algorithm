// Write programs in C to solve the following problems using 
// recursion procedure: 
//		a. Calculate the factorial of a given number. 
//		b. Calculate the sum of digits of a number. 
//		c. Convert a given decimal number to binary. 


#include <stdio.h>

int recurciveFactrorial(int n) {
	return ((n == 0) || (n == 1)) ? n : n * recurciveFactrorial(n-1);
}

int recurciveSumDigit (int n) {
	return (n == 0) ? 0 : ((n % 10) + recurciveSumDigit (n/10));
}

int recurciveBinary (int n) {
	return ((n == 0)||(n == 1)) ? n : ((n % 2) + 10 * recurciveBinary(n/2));
}

int main () {
	int n,choice;
	do {
		printf ("\n----------------------");
		printf ("\nPress 1: Factrorial.\nPress 2: Sum of Digit.\nPress 3: Binary Convert.\nPress 4: Exit\n");
		printf ("----------------------");
		printf ("\n\nEnter Your Choice: ");
		scanf("%d", &choice);

		switch (choice) {
			case 1:
				printf("\nEnter the Number for Calculate Factrorial: ");
				scanf ("%d", &n);
				printf ("\nThe Factrorial of %d is: %d.", n ,recurciveFactrorial(n));
				break;

			case 2:
				printf("\nEnter the Number: ");
				scanf ("%d", &n);
				printf ("\nThe Sum of Digit %d is: %d.", n ,recurciveSumDigit(n));
				break;

			case 3:
				printf("\nEnter the Convert Decimal to Binary: ");
				scanf ("%d", &n);
				printf ("\nThe Decimal Number %d converting Binary Number is: %d.", n ,recurciveBinary(n));
				break;
			
			case 4:
				printf("Thank You !!");
				break;
				
			default:
				printf("\nWrong Choice !! Please Enter Valid Choice.\n");
		}
	}
	while (choice != 4);

	return 0;
}
