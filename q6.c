#include <stdio.h>

int main() {
    int i;
    float hours, total = 0;
    int below2 = 0;

    for (i = 1; i <= 7; i++) {
        printf("Enter study hours for day %d: ", i);
        scanf("%f", &hours);

        total += hours;

        if (hours < 2)
            below2++;
    }

    printf("Total hours: %.2f\n", total);
    printf("Average hours: %.2f\n", total / 7);
    printf("Days below 2 hours: %d\n", below2);

    return 0;
}
