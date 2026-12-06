#include<stdio.h>
void main(){
    int a[5]={1,3,4,6,5};
    int *p=&a[0];
    int *q=&q[0];

    printf("value is : %d\n",*p);
    printf("address of element is: %u\n",p);
    p=p+2;
    *p=32;
    printf("value is : %d\n",*p);
    printf("address of element is : %u\n",p);
}