#include <stdio.h>
#define Rolex_price 2000
#define Egg_price 500
#define Packing_price 200

int main()
{   
     int rolex, eggs, takeaway;
     int  rolex_cost, egg_cost, packging, total;
     printf("Number of rolex: ");
     scanf("%d", rolex);
     printf("Extra eggs: ");
     scanf("%d", eggs);
     printf("takeaway (1= yes, 0 =no):)");
     scanf("%d", &packging);
     rolex_cost = rolex * Rolex_price;
     egg_cost = eggs * Egg_price;
     packging = takeaway * packging;
     total  = rolex + eggs + packging;
    
     printf("\nMAMA SARAH'S ROLEX\n");
     printf("------------------\n");
     printf("Rolex x %d:\t%d\n", rolex, rolex_cost);
     printf("Eggs x %d:\t%d\n", eggs, egg_cost);
     printf("Packing:\t%d\n", packging);
     printf("TOTAL:\t\t%d\n", total);



     return 0; 
}
