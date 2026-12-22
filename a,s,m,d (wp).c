#include <stdio.h>

void add();
void sub();
void mul();
void div();

void add(int a,int b){
    
    printf("add = %d\n", a+b);
}
void sub(int a,int b){
    printf("sub = %d\n", a-b);
}
void mul(int a,int b){
    printf("mul = %d\n", a*b);
}
void div(int a,int b){
    printf("div  = %d\n", a/b);
}

int main()
{
    int x,y;
    scanf("%d %d",&x,&y);
    add(x,y);
    sub(x,y);
    mul(x,y);
    div(x,y);
    return 0;
}