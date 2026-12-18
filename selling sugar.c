#include <stdio.h>
#define Price 4500

int main()
{      
    int Kilograms, Cash, Change, Cost;
    printf("ENTER NUMBER OF KILOGRAMS:");
    scanf("%d", &Kilograms);
    printf("ENTER CASH PAID:");
    scanf("%d", &Cash);
    Cost = Kilograms * Price;
    Change = Cash - Cost;
    printf("Cost: %d",Cost);
    printf("Cost: %d\n",Cost);
    printf("Change: %d\n", Change);
       

    return 0;
}
