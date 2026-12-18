
#include <stdio.h>

/* 1. three prices as constants */
#define ROLEX_PRICE 2000
#define EGG_PRICE 500
#define PACKING_PRICE 200

int main(void)
{
    int rolex = 0, eggs = 0, takeaway = 0;
    int rolex_cost, egg_cost, packing, total;

    printf("Number of rolex: ");
    /* 2. */
    scanf("%d", &rolex);
    printf("Extra eggs: ");
    /* 3. */
    scanf("%d", &eggs);
    printf("Takeaway (1 = yes, 0 = no): ");
    /* 4. */
    scanf("%d", &takeaway);

    /* 5. */
    rolex_cost = rolex * ROLEX_PRICE;
    egg_cost = eggs * EGG_PRICE;
    packing = takeaway * PACKING_PRICE;
    total = rolex_cost + egg_cost + packing;

    printf("\nMAMA SARAH'S ROLEX\n");
    printf("-------------------\n");
    printf("Rolex x %d:\t%d\n", rolex, rolex_cost);
    printf("Eggs x %d:\t%d\n", eggs, egg_cost);
    printf("Packing:\t%d\n", packing);
    printf("TOTAL:\t\t%d\n", total);
    return 0;
}