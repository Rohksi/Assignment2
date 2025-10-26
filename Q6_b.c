#include <stdio.h>

int createSparse(int arr[][4], int m, int n, int sparse[][3]) {
    int count = 0;
    
    for(int i = 0; i < m; i++) {
        for(int j = 0; j < n; j++) {
            if(arr[i][j] != 0) {
                count++;
            }
        }
    }
    
    int k = 0;
    for(int i = 0; i < m; i++) {
        for(int j = 0; j < n; j++) {
            if(arr[i][j] != 0) {
                sparse[k][0] = i;
                sparse[k][1] = j;
                sparse[k][2] = arr[i][j];
                k++;
            }
        }
    }
    
    return count;
}


void printSparse(int sparse[][3], int count) {
    printf("Sparse Matrix (Row, Column, Value):\n");
    for(int i = 0; i < count; i++) {
        printf("%d %d %d\n", sparse[i][0], sparse[i][1], sparse[i][2]);
    }
}

int main() {
    
    int arr1[3][4] = {
        {1, 0, 0, 2},
        {0, 3, 0, 0},
        {4, 0, 5, 0}
    };
    int sparse1[12][3] = {0};
    int count1 = createSparse(arr1, 3, 4, sparse1);
    
    printf("First Sparse Matrix:\n");
    printSparse(sparse1, count1);
    
    int arr2[3][4] = {
        {0, 2, 0, 1},
        {3, 0, 0, 4},
        {0, 0, 6, 0}
    };
    int sparse2[12][3] = {0};
    int count2 = createSparse(arr2, 3, 4, sparse2);
    
    printf("\nSecond Sparse Matrix:\n");
    printSparse(sparse2, count2);
    
    int result[24][3] = {0};
    int countResult = 0;

    int i = 0, j = 0;
    while (i < count1 && j < count2) {
        if (sparse1[i][0] < sparse2[j][0] || 
            (sparse1[i][0] == sparse2[j][0] && sparse1[i][1] < sparse2[j][1])) {
            result[countResult][0] = sparse1[i][0];
            result[countResult][1] = sparse1[i][1];
            result[countResult][2] = sparse1[i][2];
            i++;
        }
        else if (sparse1[i][0] > sparse2[j][0] || 
                 (sparse1[i][0] == sparse2[j][0] && sparse1[i][1] > sparse2[j][1])) {
            result[countResult][0] = sparse2[j][0];
            result[countResult][1] = sparse2[j][1];
            result[countResult][2] = sparse2[j][2];
            j++;
        }
        else {
            result[countResult][0] = sparse1[i][0];
            result[countResult][1] = sparse1[i][1];
            result[countResult][2] = sparse1[i][2] + sparse2[j][2];
            i++;
            j++;
        }
        countResult++;
    }
    
    while (i < count1) {
        result[countResult][0] = sparse1[i][0];
        result[countResult][1] = sparse1[i][1];
        result[countResult][2] = sparse1[i][2];
        i++;
        countResult++;
    }
    
    while (j < count2) {
        result[countResult][0] = sparse2[j][0];
        result[countResult][1] = sparse2[j][1];
        result[countResult][2] = sparse2[j][2];
        j++;
        countResult++;
    }
    
    printf("\nResultant Sparse Matrix (Sum):\n");
    printSparse(result, countResult);
    

    
    return 0;
}