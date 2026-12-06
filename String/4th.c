#include<stdio.h>
#include<string.h>
int main(){
    char name[30];
    int count = 0, i= 0;
    printf("Enter name : ");
    fgets(name,sizeof(name),stdin);
    count=strlen(name);
    puts(name);
    printf("length of string is : %d\n",count);
}