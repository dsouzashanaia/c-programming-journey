#include <stdio.h>
int main()
{
    char choice;
    do
    {float distance, miliage, price;
    float cost,litres;
    
    printf("Enter distance =");
    scanf("%f",&distance);
    printf("Enter miliage =");
    scanf("%f",&miliage);
    printf("Enter price =");
    scanf("%f",&price);
    litres=distance/miliage;
    cost=litres*price;
    printf("---------------\n");
    printf("The trip distance is =%.2f\n",distance);
    printf("The trip miliage is =%.2f\n",miliage);
    printf("The trip price is =%.2f\n",price);
    printf("The trip litres is =%.2f\n",litres);
    printf("The trip cost is =%.2f\n",cost);
    printf("---------------\n");
    printf("\nWould you like to calculate another trip? (Y/N): ");
scanf(" %c", &choice);
    }while (choice == 'Y' || choice == 'y');
   printf("Thank you for using the calculator!");
  
return 0; 
    
}