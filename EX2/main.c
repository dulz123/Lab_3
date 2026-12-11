#include <stdio.h>
int main(void) {
    double speed_kmh, distance;
    puts("Enter takeoff speed (km/h) and distance (m):");
    if (scanf("%lf%lf", &speed_kmh, &distance) != 2 || speed_kmh <= 0 || distance <= 0) return 1;
    double speed = speed_kmh / 3.6;
    printf("Acceleration: %.2f m/s^2\nTime: %.2f seconds\n",
           speed * speed / (2 * distance), 2 * distance / speed);
    return 0;
}
