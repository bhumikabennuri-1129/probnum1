 #include <stdio.h>
 
 int main(){
    int i,n,sum=0,count=0;
    printf("Enter the number :");
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        if(i%2==0)
        printf("%d \n",i);
        sum = sum+i;
        count++;
    }
    printf("%d is the count of even number given.\n",count);
    printf("%d is sum of even number given. ",sum);
 }
