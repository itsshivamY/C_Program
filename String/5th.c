#include<stdio.h>
#include<string.h>
int main(){
    char s1[30]="Devesh";
    char s2[]=" Shivam";
    strcat(s1,s2);
    printf("String after concatenation is : %s\n",s1);
    puts(s2);
}