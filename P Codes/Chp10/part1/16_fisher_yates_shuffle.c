#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    int arr[10];
    for(int i=0;i<10;i++) arr[i]=i+1;

    srand((unsigned)time(NULL));

    for(int i=0;i<10;i++){
        int j = i + rand() % (10 - i);
        int t = arr[i];
        arr[i] = arr[j];
        arr[j] = t;
    }

    for(int i=0;i<10;i++) printf("%d ", arr[i]);
    return 0;
}