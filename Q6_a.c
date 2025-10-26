#include<stdio.h>

int main(){
    int m=4, n=5;
    int arr[4][5]={0,0,1,0,3,2,0,0,0,0,4,0,4,0,0,0,6,0,0,0};

    int count=0;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            if(arr[i][j]!=0){
                count++;
            }
        }
    }
    
    int sparse[count][3];
    
    int k=0;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            if(arr[i][j]!=0){
                sparse[k][0]=i;
                sparse[k][1]=j;
                sparse[k][2]=arr[i][j];
                k++;
            }
        }
    }

    int transpose_count = 0;
    int max_col = 0;
    for(int i=0;i<count;i++){
        if(sparse[i][1] > max_col){
            max_col = sparse[i][1];
        }
    }
    max_col++; 


    int transpose[count][3];
    
    
    for(int col=0;col<max_col;col++){
        for(int i=0;i<count;i++){
            if(sparse[i][1] == col){
                transpose[transpose_count][0] = sparse[i][1];
                transpose[transpose_count][1] = sparse[i][0];
                transpose[transpose_count][2] = sparse[i][2]; 
                transpose_count++;
            }
        }
    }

    
    printf("Original Sparse Matrix:\n");
    for(int i=0;i<count;i++){
        printf("%d %d %d\n", sparse[i][0], sparse[i][1], sparse[i][2]);
    }


    printf("\nTransposed Sparse Matrix:\n");
    for(int i=0;i<transpose_count;i++){
        printf("%d %d %d\n", transpose[i][0], transpose[i][1], transpose[i][2]);
    }

    return 0;
}