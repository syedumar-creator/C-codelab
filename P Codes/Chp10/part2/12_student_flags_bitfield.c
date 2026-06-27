#include <stdio.h>

struct StudentFlags {
    unsigned int passed : 1;
    unsigned int scholarship : 1;
    unsigned int hostel : 1;
};

int main() {
    struct StudentFlags s = {1,1,0};
    printf("%u %u %u\n", s.passed, s.scholarship, s.hostel);
    return 0;
}