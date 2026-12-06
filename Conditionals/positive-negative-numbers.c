#include <stdio.h>
int main() {
    int a;
    printf("enter a");
    scanf("%d",&a);
    if(a>0)
    {
        printf("Positive");
    }
    else if(a==0)
    {
        printf("Neither positive nor negative");
    }
    else
    {
        printf("Negative");
    }
    return 0;
}