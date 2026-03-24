#include <stdio.h>

int main(){
    int a =5;
    int *p=&a;
    printf("address of a=%p",p); //to print memory address use %p instead of %d
    printf("\nvalue of a=%d",*p);
    printf("size of integer is %d bytes",sizeof(int));
    printf("\naddress of p+1=%p",p+1);
    return 0;
}