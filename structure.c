/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
 struct student
    {
       char a[100];    
        float m1,m2,m3;
    };


int main()
{
    float t,avg;
    
    struct  student s;
    printf("Enter student name:");
    scanf("%s\n",s.a);
    printf("Enter  marks for three subject:\n");
    scanf("%d %d %d \n",&s.m1,&s.m2,&s.m3);
    t=s.m1+s.m2+s.m3;
    avg=t/3;
    printf("total: %f and average %f:",t,avg);
    return 0;
    
    
    
}
