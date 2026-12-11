#include <stdio.h>
#include <math.h>

int main(void) {
    double area;
    puts("Enter the sail area (m^2):");
    if (scanf("%lf", &area) != 1 || area <= 0) return 1;
    double height = sqrt(3 * area);
    printf("Height of the sail: %.2f meters\nBase of the sail: %.2f meters\n", height, 2 * height / 3);
    return 0;
}
