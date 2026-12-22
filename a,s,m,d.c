#include <stdio.h>
void add();

void add(){
    int a , b;
    printf("Enter Two Number ;");
    scanf("%d %d", &a,&b);
    printf("%d\n", a+b);
}
void sub(){
    int a , b;
    printf("Enter Two Number ;");
    scanf("%d %d", &a,&b);
    printf("%d\n", a-b);
}
void mul(){
    int a , b;
    printf("Enter Two Number ;");
    scanf("%d %d", &a,&b);
    printf("%d\n", a*b);
}
void div(){
    int a , b;
    printf("Enter Two Number ;");
    scanf("%d %d", &a,&b);
    printf("%d\n", a/b);
}

int main()
{
    add();
    sub();
    mul();
    div();
    return 0;
}