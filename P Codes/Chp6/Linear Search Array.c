#include <stdio.h>
int linSea(int arr[],int n,int key){
    for(int i=0;i<n;i++){
        if(arr[i]==key){
            return i;
        }
    } return -1;
}
int main (void){
    int n,i,result,key,arr[10];
    scanf("%d", &n);
    for(i=0;i<n;i++){
        scanf("%d", &arr[i]);
    }
    scanf("%d",&key);
    result=linSea(arr,n,key);
    if(result==-1){
        printf("not");
    }else {
        printf("found at %d", result);
    }
}