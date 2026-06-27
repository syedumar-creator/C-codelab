#include <stdio.h>

struct MyStruct {
    int member1;
    int member2;
    struct {
        int nestedMember1;
        int nestedMember2;
    };
};

int main() {
    struct MyStruct obj;
    obj.member1 = 10;
    obj.nestedMember1 = 30;

    printf("%d %d\n", obj.member1, obj.nestedMember1);
    return 0;
}