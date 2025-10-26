#include<stdio.h>
#include<string.h>

int main(){
    char str[] = "DataStructures";
    int len = strlen(str);
    
    int helper[len];
    
    for(int i = 0; i < len; i++){
        helper[i] = str[i];
    }
    

    for (int i = 0; i < len - 1; i++){
        for(int j = 0; j < len - 1 - i; j++){
            if(helper[j] > helper[j+1]){
                int temp = helper[j];
                helper[j] = helper[j+1];
                helper[j+1] = temp;
            }
        }
    }
    
    for(int i=0;i<len;i++){
        char ch=helper[i];
        str[i]=ch;
    }
    printf("%s",str);
    
    return 0;
}