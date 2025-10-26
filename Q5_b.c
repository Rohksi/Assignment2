#include<stdio.h>
#include<stdlib.h>
int main(){
    int n = 5, element = 1;
    int arr[5][5] = {0};  
    

    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            if(i == j || abs(i - j) == 1){
                arr[i][j] = element++;
            }
        }
    }
    
    int m=3*n-2;
    int store[m];  

    int k = 0;
    
    
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            if(i == j || abs(i - j) == 1){
                store[k++] = arr[i][j];
            }
        }
    }
    
    
    for(int i = 0; i < m; i++){
        printf("%d ", store[i]);
    }
    
    return 0;
}