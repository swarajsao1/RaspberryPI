#include <stdio.h>

int main() {
    
    double initial_speed = 0.0;
    double acceleration = 0.0;
    double time = 0.0;
    double s;

    printf("Enter acceleration (in meters per second squared): ");
    scanf("%lf", &acceleration);

    printf("Enter initial speed (in meters per second): ");
    scanf("%lf", &initial_speed);

    printf("Enter time (in seconds): ");
    scanf("%lf", &time);

    s = initial_speed * time + 0.5 * acceleration * time * time;

    printf("Distance travelled: %.2lf meters\n", s);
    
    return 0;
}