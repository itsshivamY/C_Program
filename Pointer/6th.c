#include<stdio.h>
int main(){
    int a[]={2,3,5,7,8};
    int *p=a;
    int *q=&a[3];
    printf("q-p=%d\n",q-p);
    printf("p-q = %d",p-q);
    printf("value=%d\n",*q);
    q=q+2;
    printf("value =%d\n",*q);
    p=p+2;
    printf("q-p=%d",q-p);
    q=q-2;
    printf("value %d",*q);
}