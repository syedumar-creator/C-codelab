#include <stdio.h>

enum TrafficLight { RED, YELLOW, GREEN };

int main() {
    enum TrafficLight light = GREEN;
    printf("%d\n", light);
    return 0;
}