#include<stdio.h>
#include<string.h>

int main(){
    char text[500],*token;
    int count=0;

    printf("enter text:\n");
    fgets(text,sizeof(text),stdin);

    token=strtok(text," \n");

    while(token!=NULL){
        count++;
        token=strtok(NULL," \n");
    }

    printf("total words = %d",count);

    return 0;
}