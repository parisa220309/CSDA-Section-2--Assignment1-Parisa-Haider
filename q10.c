#include <stdio.h>

int main() {
    float price, total = 0, discount;

    while (1) {
        printf("Enter product price (0 to stop): ");
        scanf("%f", &price);

        if (price == 0)
            break;

        total += price;
    }

    if (total > 2000)
        discount = total * 0.15;
    else
        discount = total * 0.05;

    printf("Total Bill: %.2f\n", total - discount);

    return 0;
}
