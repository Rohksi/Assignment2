#include<stdio.h>
#include<string.h>
int main(){
    char str[]="Data Structures";
    int i=0;
    while(str[i]!='\0'){
        int n= str[i];
        if(n>=67 && n<=90){
            n=n+32;
            char c= n;
            str[i]=c;
        }
        i++;
    }
    printf("%s",str);  
    return 0;
}