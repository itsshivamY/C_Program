#include<stdio.h>
#include<string.h>
void main(){
    int flag=0,i;
    char s1[30],s2[30];
    printf("Enter string 1: ");
    fgets(s1,sizeof(s1),stdin);
    printf("Enter string 2: ");
    fgets(s2,sizeof(s2),stdin);
    //value=strcmp(s1,s2);
    for(i=0;s1[i]!='\0' || s2[i]!='\0';i++){
        if(s1[i]!=s2[i]){
            flag=1;
            break;
        }
    }
    if(flag==0){
        printf("Same\n");
    }
    else{
        printf("not same\n");
    }
}