#include<stdio.h>

    int main()
    {
        int p[50];
        int i,n;
        int c=0,s=0;
        
        printf("Enter length aof the array:");
        scanf("%d",&n);
        printf("Enter numbers in the array:\n ");
        for(i=0;i<=n;i++)
        {
            scanf("%d\n",&p[i]);
        }
        for(i=0;i<=n;i++)
        {
            if(p[i]%i==0)
            
                c=c+1;
        }
        for(i=0;i<=n;i++)
        {
            if(c==2)
            {
                s=s+p[i];
            }
            
        }
        printf("sum of prime number\n",s);
        return 0;
        
        
}