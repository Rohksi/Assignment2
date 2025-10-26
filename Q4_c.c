#include<stdio.h>
#include<string.h>
int main(){
    char str[]="Data Structures";
    int i=0,j=0;
    while(str[i]!='\0'){
        int n= str[i];
        if(n>=67 && n<=90){
            n=n+32;
            char c= n;
            str[i]=c;
        }
        if(str[i]=='a'||str[i]=='e'||str[i]=='i'||str[i]=='o'||str[i]=='u'){
            i++;
        }
        else{
            str[j]=str[i];
            j++;
            i++;
        }
    }
    str[j++]='\0';
    printf("%s",str);

    return 0;
}