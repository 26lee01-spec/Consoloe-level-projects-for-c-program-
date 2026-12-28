#include <stdio.h>

struct student{
    long int reg_no;
    char name[11] ;
    char DOB[11] ;
};

int main()
{
 struct student s1 = {71052107043,"Vasanth","10/11/2000"};
 struct student s2 = {710725105301,"Darshan","04/02/2007"};
 
 printf("%li %s %s\n",s1.reg_no,s1.name,s1.DOB);
 printf("%li %s %s\n",s2.reg_no,s2.name,s2.DOB);
}
