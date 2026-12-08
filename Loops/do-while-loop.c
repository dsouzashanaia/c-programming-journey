#include <stdio.h>
int main()
{
    int marks;
    do{
        printf("enter marks (0-100)");
        scanf("%d",&marks);
        
    }while(marks<0 || marks>100);
    printf("the accepted marks are %d",marks);
}