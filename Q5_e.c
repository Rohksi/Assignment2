#include<stdio.h>
int main(){
    int n = 5, element = 1;
    int arr[5][5] = {0};  
    

    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            arr[i][j]=element;
            arr[j][i]=element;
            element++;
        }
    }
    
    int m=n*(n+1)/2;
    int store[m];  

    int k = 0;
    
    // Storing in upper triangular
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            if(i<=j){
                store[k++] = arr[i][j];
            }
        }
    }
    
    
    for(int i = 0; i < m; i++){
        printf("%d ", store[i]);
    }
    

    return 0;
}