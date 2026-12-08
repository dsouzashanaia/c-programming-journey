#include <stdio.h>
int main()
{
    
    int n,count=0;
    printf("enter a number n");
    scanf("%d",&n);
    while(n>0){
        n=n/10;
        count+=1;
    }
    printf("total digits in the number n is %d",count);
    return 0;
}