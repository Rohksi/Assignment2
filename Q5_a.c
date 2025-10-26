#include<stdio.h>
int main(){
    int n=3;
    int arr[3][3]={2,0,0,0,31,0,0,0,123};
    int store[3]={};
    for(int i=0; i<n;i++){
        if(arr[i][i]){
            store[i]=arr[i][i];
        }

    }
    for(int i=0;i<n;i++){
        printf("%d ",store[i]);
    }

    return 0;
}