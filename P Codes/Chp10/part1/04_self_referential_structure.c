#include <stdio.h>
struct employee {
    char name[20];
    struct employee *managerPtr;
};
int main() {
    struct employee manager={"Manager",NULL};
    struct employee worker={"Worker",&manager};
    printf("%s reports to %s\n",worker.name,worker.managerPtr->name);
}
