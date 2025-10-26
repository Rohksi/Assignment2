#include<stdio.h>
int main(){

    int n=10;
    int arr[]={1,2,3,4,5,6,7,8,10};
    for(int i=0;i<n-1;i++){
        if(arr[i]-i!=1){
            printf("Missing element : %d",arr[i]-1);
            break;
        }
    }

    return 0;
}