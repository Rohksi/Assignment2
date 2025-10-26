#include<stdio.h>
int main(){

    int sorted_arr[7]={2,4,6,8,9,12,45};
    int n= sizeof(sorted_arr)/sizeof(sorted_arr[0]);
    int low=0, high=n-1;
    int key, flag=0;
    printf("Enter the element to be searched: ");
    scanf("%d",&key);
    while(low<=high){

        int mid=(low+high)/2;
        if (key<sorted_arr[mid]) high=mid-1;
        else if (key>sorted_arr[mid]) low=mid+1;
        else{
            printf("%d found at index %d",key,mid);
            flag=1;
            break;
        } 

    }
    if(flag==0){
        printf("%d not found.",key);
    }


    return 0;
}