#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

int main() {
    int rows, cols;
    
    printf("Введите количество строк матрицы: ");
    scanf_s("%d", &rows);
    printf("Введите количество столбцов матрицы: ");
    scanf_s("%d", &cols);
    
    int** A = (int**)malloc(rows * sizeof(int*));
    for (int i = 0; i < rows; i++) {
        A[i] = (int*)malloc(cols * sizeof(int));
    }
    
    printf("\nВведите элементы матрицы A (%dx%d):\n", rows, cols);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("A[%d][%d] = ", i, j);
            scanf_s("%d", &A[i][j]);
        }
    }
    
    printf("\nМатрица A:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%4d", A[i][j]);
        }
        printf("\n");
    }
    
    
    int* C = (int*)malloc(rows * sizeof(int));
    
    printf("\n1. Массив C (произведения элементов каждой строки):\n");
    for (int i = 0; i < rows; i++) {
        C[i] = 1; 
        for (int j = 0; j < cols; j++) {
            C[i] *= A[i][j];
        }
        printf("C[%d] = %d\n", i, C[i]);
    }
    
   
    int maxPositive = INT_MIN; 
    int foundPositive = 0; 
    
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (A[i][j] > 0 && A[i][j] > maxPositive) {
                maxPositive = A[i][j];
                foundPositive = 1;
            }
        }
    }
    
    
    printf("\n2. ");
    if (foundPositive) {
        printf("Максимальный положительный элемент матрицы A: %d\n", maxPositive);
    }
    else {
        printf("В матрице A нет положительных элементов\n");
        maxPositive = 0; 
    }
    
    if (cols >= 3) {
        printf("\n3. Замена третьего элемента в первой строке (A[0][2] = %d) на %d\n", A[0][2], maxPositive);
        A[0][2] = maxPositive;
    }
    else {
        printf("\n3. В первой строке матрицы меньше 3 элементов, замена невозможна\n");
    }
    
    printf("\nИзмененная матрица A:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%4d", A[i][j]);
        }
        printf("\n");
    }
    
    for (int i = 0; i < rows; i++) {
        free(A[i]);
    }
    free(A);
    free(C);

    system("pause");
    
    return 0;
}