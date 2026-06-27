#include <stdio.h>
#include <string.h>
int main(){
    char s[]="Ali Ahmed Khan";
    char *t=strtok(s," ");
    while(t){printf("%s\n",t);
        t=strtok(NULL," ");
    }return 0;}