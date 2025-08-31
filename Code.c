#include <stdio.h>

int calculate_electricity_bill(int units) {
    if (units <= 100) {
        return units * 5;
    } else if (units <= 200) {
        return 500 + (units - 100) * 6;
    } else {
        return 500 + 600 + (units - 200) * 8;
    }
}

int main() {
    int units;
    printf("Enter the number of units consumed: ");
    scanf("%d", &units);
    int bill = calculate_electricity_bill(units);
    printf("Bill: ₹%d\n", bill);
    return 0;
}
