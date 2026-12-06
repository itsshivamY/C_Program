#include<stdio.h>
int main(){
    int a[]={3,2,4,5,7,7};
    int *p;
    p=&a[3];
    printf("%d %d\n",*--p,*--p);
    printf("%d",*p);
}