#include <stdio.h>

int main() {
    int n, i;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int a[n];
    printf("Enter elements: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    int max = a[0];
    int min = a[0];

    for (i = 1; i < n; i++) {
        if (a[i] > max) {
            max = a[i]; 
        }
        if (a[i] < min) {
            min = a[i]; 
        }
    }

    printf("Largest : %d\n", max);#include <stdio.h>
#include <stdlib.h>

// Functions to perform operations
void add(int r, int c, int m, int n, int k[r][c], int s[m][n]);
void sub(int r, int c, int m, int n, int k[r][c], int s[m][n]);
void multiply(int r, int c, int m, int n, int k[r][c], int s[m][n]);

int main() {
    int r, c, m, n, choice;

    // Input matrices first
    printf("Matrix 1 rows & cols: ");
    scanf("%d %d", &r, &c);
    int k[r][c];
    printf("Enter Matrix 1 elements:\n");
    for(int i=0; i<r; i++) for(int j=0; j<c; j++) scanf("%d", &k[i][j]);

    printf("Matrix 2 rows & cols: ");
    scanf("%d %d", &m, &n);
    int s[m][n];
    printf("Enter Matrix 2 elements:\n");
    for(int i=0; i<m; i++) for(int j=0; j<n; j++) scanf("%d", &s[i][j]);

    // Menu Loop
    while (1) {
        printf("\n--- Matrix Menu ---\n1. Addition\n2. Subtraction\n3. Multiplication\n4. Exit\nEnter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: add(r, c, m, n, k, s); break;
            case 2: sub(r, c, m, n, k, s); break;
            case 3: multiply(r, c, m, n, k, s); break;
            case 4: exit(0); // Exit program
            default: printf("Invalid choice!\n");
        }
    }
    return 0;
}

// Ensure dimensions match for Add/Sub
void add(int r, int c, int m, int n, int k[r][c], int s[m][n]) {
    if (r != m || c != n) {
        printf("Error: Dimensions must match for addition.\n");
        return;
    }
    printf("Result:\n");
    for(int i=0; i<r; i++) {
        for(int j=0; j<c; j++) printf("%d ", k[i][j] + s[i][j]);
        printf("\n");
    }
}

void sub(int r, int c, int m, int n, int k[r][c], int s[m][n]) {
    if (r != m || c != n) {
        printf("Error: Dimensions must match for subtraction.\n");
        return;
    }
    printf("Result:\n");
    for(int i=0; i<r; i++) {
        for(int j=0; j<c; j++) printf("%d ", k[i][j] - s[i][j]);
        printf("\n");
    }
}

void multiply(int r, int c, int m, int n, int k[r][c], int s[m][n]) {
    if (c != m) {
        printf("Error: Multiplication not possible.\n");
        return;
    }
    printf("Result:\n");
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < n; j++) {
            int sum = 0;
            for (int p = 0; p < c; p++) sum += k[i][p] * s[p][j];
            printf("%d ", sum);
        }
        printf("\n");
    }
}

    printf("Smallest : %d\n", min);

    return 0;
}

