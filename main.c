#include <stdio.h>

int main() {
    int computerAmount, peripherals;
    int serviceTime; // 1 = business hours, 0 = not
    int dropOff;     // 1 = yes, 0 = no
    double baseFee = 0, additionalFee = 0, total;

    printf("Jumlah komputer: ");
    scanf("%d", &computerAmount);

    printf("Jumlah peripheral: ");
    scanf("%d", &peripherals);

    printf("Service dalam business hours? (1=Ya, 0=Tidak): ");
    scanf("%d", &serviceTime);

    printf("Customer drop off & pick up sendiri? (1=Ya, 0=Tidak): ");
    scanf("%d", &dropOff);

    // DO CASE
    if (computerAmount == 1 || computerAmount == 2) {
        baseFee = 50;
        additionalFee = 0;
    }
    else if (computerAmount >= 3 && computerAmount <= 10) {
        baseFee = 100;
        additionalFee = 10 * peripherals;
    }
    else if (computerAmount > 10) {
        baseFee = 500;
        additionalFee = 10 * peripherals;
    }

    // IF not business hours
    if (serviceTime == 0) {
        baseFee *= 2;
    }

    total = baseFee + additionalFee;

    // IF drop off
    if (dropOff == 1) {
        total *= 0.5;
    }

    printf("Total biaya servis: $%.2f\n", total);

    return 0;
}
