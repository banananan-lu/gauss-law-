#include <stdio.h>

int main() {
int i, numCharges;
float currentCharge, totalCharge = 0.0f;
const float epsilon0 = 8.854e-12f;
float flux;

printf("Enter number of charges: ");
scanf("%d", &numCharges);

for (i = 1; i <= numCharges; i++) {
    printf("Enter charge Q%d: ", i);
    scanf("%f", &currentCharge);
    totalCharge += currentCharge;
}

flux = totalCharge / epsilon0;

printf("\nTotal Enclosed Charge: %.3e C", totalCharge);
printf("\nElectric Flux: %.3e N*m^2/C\n", flux);

return 0;
}


