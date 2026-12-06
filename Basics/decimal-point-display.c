#include <stdio.h>
int main()
{
    float a=25.732;
    printf("%.2f\n",a);
    printf("%.1f\n",a);
    printf("|%10.2f|\n",a);
    printf("|%-10.2f|\n",a);
    printf("|%05f|\n",a);
    return 0;
}