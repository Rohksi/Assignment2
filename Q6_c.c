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
    
    int arr2[4][3] = {  
        {1, 2, 3},  
        {0, 1, 0},  
        {2, 0, 4},  
        {3, 1, 2}  
    };  
    int sparse2[12][3] = {0};  
    int count2 = createSparse(arr2, 4, 3, sparse2);  
    
    printf("\nSecond Sparse Matrix:\n");  
    printSparse(sparse2, count2);  
    
    int result[36][3] = {0};  
    int countResult = 0;  

    for(int i = 0; i < count1; i++) {  
        for(int j = 0; j < count2; j++) {  
            if(sparse1[i][1] == sparse2[j][0]) {  
                int row = sparse1[i][0];  
                int col = sparse2[j][1];  
                int value = sparse1[i][2] * sparse2[j][2];  
                
                int found = 0;  
                for(int k = 0; k < countResult; k++) {  
                    if(result[k][0] == row && result[k][1] == col) {  
                        result[k][2] += value;  
                        found = 1;  
                        break;  
                    }  
                }  
                
                if(!found) {  
                    result[countResult][0] = row;  
                    result[countResult][1] = col;  
                    result[countResult][2] = value;  
                    countResult++;  
                }  
            }  
        }  
    }  
    
    printf("\nResultant Sparse Matrix (Multiplication):\n");  
    printSparse(result, countResult);  
    
    
    return 0;
}