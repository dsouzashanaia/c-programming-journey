#include <stdio.h>
int main()
{
    int a[5]={1,4,3,6,2};
    int i,key,count=0;
    printf("enter key");
    scanf("%d",&key);
    for (i=0;i<5;i++)
        {
            if (a[i]==key)
            {
                printf("the key is found at the %d position",i);
                count=1;
              break;  
            }
        }
     if (count==0)
            {
                printf("key is invalid");
            }
        
        
        
    return 0;
    
}