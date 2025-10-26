#include<stdio.h>
int main(){

    int n=10;
    int arr[]={1,2,3,4,5,6,7,8,10};
    int low=0;
    int high=n-2;
    while(low<=high){
        int mid=(low+high)/2;
        if(arr[mid]==mid+1){
            low=mid+1;
        }
        else{
            high=mid-1;
        }
    }
    printf("Missing element : %d",low+1);

    return 0;
}