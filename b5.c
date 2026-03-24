/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
   
    struct table{
        char tn[100];
        int  m;
        int p;
    }t[10];
    int i;
    int j,n;
    printf("enter number of teams:");
    scanf("%d",&n);
    printf("Enter team name (team name should be in 20 character length)");
    scanf("%s\n",t.tn);
    printf("Enter  how many matches played:");
    scanf("%d\n",&t.m);
    printf("Enter points scored:");
    scanf("%d\n",&t.p);
     for(i=p;i<=n;i++)
     {
         for(j=i+1;j<=p+1;j++)
         {
             if(i>j)
             {
                  j=j+1;
                 
             }
             
             else
             i=i+1;
         }
     }
    printf("table format:\n");
    printf(t.tn);
    printf(t.m);
    printf(t.p);
    
    return 0;
}