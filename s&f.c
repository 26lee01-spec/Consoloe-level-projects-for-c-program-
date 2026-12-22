#include <stdio.h>

void swap(int *a,int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}
    
void main()
{
    int a = 20;
    int b = 10;
    
    printf("Before swapping %d %d\n",a,b);
    swap(&a,&b);
    printf("After swapping %d %d",a,b);
}