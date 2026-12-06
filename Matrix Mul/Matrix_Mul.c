// Assignment 3 :  
// 		Write a program in C to implement Strassen’s Algorithm for matrix multiplication.




//#include <stdio.h>
//#include <stdlib.h>
//
//int isPowerOfTwo (int x) {
//	return (x != 0) && ((x & (x-1)) == 0);
//}
//
//void printMatrix(int n, int** arr) {
//	int i,j;
//	for (i = 0; i < n; i++){
//		for (j = 0; j < n; j++){
//			printf ("%2d ", arr[i][j]);
//		}
//		printf ("\n");
//	}
//}
//
//void splitMatrix(int** Source, int** Dest, int p, int q, int n) {
//	int i1,i2,j1,j2;
//	for (i1 = 0, i2 = p; i1 < n; i1++, i2++) {
//		for (j1 = 0, j2 = p; j1 < n; j1++, j2++) {
//			Dest[i1][j1] = Source[i2][j2];
//		}
//	}
//}
//
//void joinMatrix(int** Child, int** Parent, int p, int q, int n) {
//	int i1,i2,j1,j2;
//	for (i1 = 0, i2 = p; i1 < n; i1++,i2++) {
//		for (j1 = 0, j2 = p; j1 < n; j1++,j2++) {
//			Parent [i2][j2] = Child [i1][j1];
//		}
//	}
//}
//
//int** createMatrix(int Rows, int Cols) {
//	int **matrix = (int **)malloc(Rows * sizeof(int *));
//	int row;
//	for (row = 0;row < Rows; row++) {
//		matrix[row] = (int *)malloc(Cols * sizeof(int));
//	}
//	return matrix;
//}
//
//int** mAdd (int n, int** A, int** B) {
//	int ** sum = createMatrix(n,n);
//	int i,j;
//	for (i = 0; i < n; i++) {
//		for (j = 0; j < n; j++) {
//			sum[i][j] = A[i][j] + B[i][j];
//		}
//	}
//	return sum;
//}
//
//int** mSub(int n, int** A, int** B) {
//	int** diff = createMatrix(n,n);
//	int i,j;
//	for (i = 0; i < n; i++) {
//		for (j = 0; j < n; j++) {
//			diff[i][j] = A[i][j] - B[i][j];
//		}
//	}
//	return diff;
//}
//
//int** strassenMatMul(int n, int **M1, int **M2) {
//	int** result = createMatrix(n,n);
//	if(n == 1){
//		result[0][0] = M1[0][0] * M2[0][0];
//	}
//	else {
//		int m = n/2;
//		
//		int** M1A = createMatrix(m,m);
//		splitMatrix(M1,M1A,0,0,m);
//		int** M1B = createMatrix(m,m);
//		splitMatrix(M1,M1B,0,m,m);
//		int** M1C = createMatrix(m,m);
//		splitMatrix(M1,M1C,m,0,m);
//		int** M1D = createMatrix(m,m);
//		splitMatrix(M1,M1D,m,m,m);
//		
//		
//		int** M2A = createMatrix(m,m);
//		splitMatrix(M2,M2A,0,0,m);
//		int** M2B = createMatrix(m,m);
//		splitMatrix(M2,M2B,0,m,m);
//		int** M2C = createMatrix(m,m);
//		splitMatrix(M2,M2C,m,0,m);
//		int** M2D = createMatrix(m,m);
//		splitMatrix(M2,M2D,m,m,m);
//		
//		
//		int** Mat1 = strassenMatMul(m, mAdd(m, M1A, M1D), mAdd(m, M2A, M2D));
//		int** Mat2 = strassenMatMul(m, mAdd(m, M1C, M1D), M2A);
//		int** Mat3 = strassenMatMul(m, M1A, mSub(m, M2B, M2D));
//		int** Mat4 = strassenMatMul(m, M1D, mSub(m, M2C, M2A));
//		int** Mat5 = strassenMatMul(m, mAdd(m, M1A, M1B), M2D);
//		int** Mat6 = strassenMatMul(m, mSub(m, M1C, M1A), mAdd(m, M2A, M2B));
//		int** Mat7 = strassenMatMul(m, mSub(m, M1B, M1D), mAdd(m, M2C, M2D));
//		
//		int** C11 = mAdd(m,mSub(m, mAdd(m, Mat1, Mat4), Mat5), Mat7);
//		int** C12 = mAdd(m, Mat3, Mat5);
//		int** C21 = mAdd(m, Mat2, Mat4);
//		int** C22 = mAdd(m,mSub(m, mAdd(m, Mat1, Mat3), Mat2), Mat6);
//		
//		joinMatrix(C11, result, 0, 0, m);
//		joinMatrix(C12, result, 0, m, m);
//		joinMatrix(C21, result, m, 0, m);
//		joinMatrix(C22, result, m, m, m);
//	}
//	return result;
//}
//
//int main() {
//	int n;
//	printf ("Enter the Dimension (Must be a Power of 2): ");
//	scanf ("%d", &n);
//	if (isPowerOfTwo(n)) {
//		int** arr = createMatrix(n,n);
//		int** brr = createMatrix(n,n);
//		int i,j;
//		printf ("Enter the Element of the First Matrix: ");
//		for (i = 0; i < n; i++) {
//			for (j = 0; j < n; j++) {
//				scanf("%d" , &arr[i][j]);
//			}
//		}
//		printf("Matrix A: \n");
//		printMatrix(n,arr);
//		printf ("Enter the Element of the Second Matrix: ");
//		for (i = 0; i < n; i++) {
//			for (j = 0; j < n; j++) {
//				scanf("%d" , &brr[i][j]);
//			}
//		}
//		printf("Matrix B: \n");
//		printMatrix(n,brr);
//		printf ("Result of M1 x M2 : \n");
//		int** crr = strassenMatMul(n,arr,brr);
//		printMatrix(n,crr);
//	}
//	else {
//		printf ("Dimension Not a Power of 2 !!");
//	}
//	
//	return 0;
//}
//




#include <stdio.h>
#include <stdlib.h>

int isPowerOfTwo(int x){
    return (x != 0) && ((x & (x - 1)) == 0);
}

void printMatrix(int n, int** arr){
	int i, j;
    for (i = 0; i < n; i++){
        for (j = 0; j < n; j++){
            printf("%2d ",arr[i][j]);
        }
        printf("\n");
    }
}

void splitMatrix(int** Source, int** Dest, int p, int q, int n){
	int i1,i2,j1,j2;
    for (i1 = 0, i2 = p; i1 < n; i1++,i2++){
        for (j1 = 0, j2 = q; j1 < n; j1++,j2++){
            Dest[i1][j1] = Source[i2][j2];
        }
    }
}

void joinMatrix(int** Child, int** Parent, int p, int q, int n){
	int i1,i2,j1,j2;
    for (i1 = 0, i2 = p; i1 < n; i1++,i2++){
        for (j1 = 0, j2 = q; j1 < n; j1++,j2++){
            Parent[i2][j2] = Child[i1][j1];
        }
    }
}

int** createMatrix(int Rows, int Cols){    
    int **matrix = (int **)malloc(Rows * sizeof(int *)); 
    int row;
    for (row = 0; row < Rows; row++) {
        matrix[row] = (int *)malloc(Cols * sizeof(int));
    }
    return matrix;
}

int** mAdd(int n, int** A, int** B){
    int** sum = createMatrix(n,n);
    int i,j;
    for (i = 0; i < n; i++){
        for (j = 0; j < n; j++){
            sum[i][j] = A[i][j] + B[i][j];
        }
    }
    return sum;
}

int** mSub(int n, int** A, int** B){
    int** diff = createMatrix(n,n);
    int i,j;
    for (i = 0; i < n; i++){
        for (j = 0; j < n; j++){
            diff[i][j] = A[i][j] - B[i][j];
        }
    }
    return diff;
}

int** strassenMatMul(int n, int **M1, int **M2){
    int** result = createMatrix(n,n);
    if(n == 1){
        result[0][0] = M1[0][0] * M2[0][0];
    } else {
        int m = n/2;
        
        int** M1A = createMatrix(m,m);
        splitMatrix(M1,M1A,0,0,m);
        int** M1B = createMatrix(m,m);
        splitMatrix(M1,M1B,0,m,m);
        int** M1C = createMatrix(m,m);
        splitMatrix(M1,M1C,m,0,m);
        int** M1D = createMatrix(m,m);
        splitMatrix(M1,M1D,m,m,m);

        int** M2A = createMatrix(m,m);
        splitMatrix(M2,M2A,0,0,m);
        int** M2B = createMatrix(m,m);
        splitMatrix(M2,M2B,0,m,m);
        int** M2C = createMatrix(m,m);
        splitMatrix(M2,M2C,m,0,m);
        int** M2D = createMatrix(m,m);
        splitMatrix(M2,M2D,m,m,m);

        /*  M1 = (A11 + A22)(B11 + B22)
            M2 = (A21 + A22) B11
            M3 = A11 (B12 - B22)
            M4 = A22 (B21 - B11)
            M5 = (A11 + A12) B22
            M6 = (A21 - A11) (B11 + B12)
            M7 = (A12 - A22) (B21 + B22) */
        int** Mat1 = strassenMatMul(m,mAdd(m,M1A, M1D), mAdd(m,M2A, M2D));
        int** Mat2 = strassenMatMul(m,mAdd(m,M1C, M1D), M2A);
        int** Mat3 = strassenMatMul(m,M1A, mSub(m,M2B, M2D));
        int** Mat4 = strassenMatMul(m,M1D, mSub(m,M2C, M2A));
        int** Mat5 = strassenMatMul(m,mAdd(m,M1A, M1B), M2D);
        int** Mat6 = strassenMatMul(m,mSub(m,M1C, M1A), mAdd(m,M2A, M2B));
        int** Mat7 = strassenMatMul(m,mSub(m,M1B, M1D), mAdd(m,M2C, M2D));

        /*  C11 = M1 + M4 - M5 + M7
            C12 = M3 + M5
            C21 = M2 + M4
            C22 = M1 - M2 + M3 + M6 */
        int** C11 = mAdd(m,mSub(m,mAdd(m,Mat1, Mat4), Mat5), Mat7);
        int** C12 = mAdd(m,Mat3, Mat5);
        int** C21 = mAdd(m,Mat2, Mat4);
        int** C22 = mAdd(m,mSub(m,mAdd(m,Mat1, Mat3), Mat2), Mat6);
        
        joinMatrix(C11, result, 0, 0,m);
        joinMatrix(C12, result, 0, m,m);
        joinMatrix(C21, result, m, 0,m);
        joinMatrix(C22, result, m, m,m);

    }
    return result;
}

int main(){
    int n;
    printf("Enter the dimension (Must be a power of 2): ");
    scanf("%d",&n);
    if(isPowerOfTwo(n)){
        int** arr = createMatrix(n,n);
        int** brr = createMatrix(n,n);
        int i,j;
        printf("Enter the elements of the first matrix: ");
        for (i = 0; i < n; i++){
            for (j = 0; j < n; j++){
                scanf("%d",&arr[i][j]);
            }
        }
        printf("Matrix A:\n");
        printMatrix(n,arr);
        printf("Enter the elements of the second matrix: ");
        for (i = 0; i < n; i++){
            for (j = 0; j < n; j++){
                scanf("%d",&brr[i][j]);
            }
        }
        printf("Matrix B:\n");
        printMatrix(n,brr);
        printf("Result of M1 x M2 : \n");
        int** crr = strassenMatMul(n,arr,brr);
        printMatrix(n,crr);
        
    } 
	else {
        printf("Dimension Not a power of 2!");
    }
    return 0;
}
