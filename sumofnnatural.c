#include <stdio.h>

int main()
{
    int n,sum=0;
    printf("Enter the value of n:");
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        sum=sum+i;
    }
    printf("The sum of given n natural numbers is: %d",sum);
}
