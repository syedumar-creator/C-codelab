#include <stdio.h>
struct stu{
    int id;
    char name[30];
    float marks;};
void sort(struct stu s[],int n){
    int i,j;
    struct stu temp;
    for(i=0;i<n-1;i++)
        for(j=i+1;j<n;j++)
            if(s[i].marks<s[j].marks){
                temp=s[i];
                s[i]=s[j];
                s[j]=temp;}}
void sear(struct stu s[],int n,int id){
    int i;
    for(i=0;i<n;i++){
        if(s[i].id==id){
            printf("\nfond:\n");
            printf("id:%d\n",s[i].id);
            printf("name:%s\n",s[i].name);
            printf("marks:%.2f\n",s[i].marks);
            return;}}
    printf("\nnot fund!\n");}
int main(void){
    struct stu s[10];
    int i,id;
    for(i=0;i<10;i++){
        printf("\nenter student %d id:",i+1);
        scanf("%d",&s[i].id);
        printf("enter name:");
        scanf("%s",s[i].name);
        printf("enter marks:");
        scanf("%f",&s[i].marks);}
    sort(s,10);
    printf("\nstudents sort:\n");
    for(i=0;i<10;i++)
        printf("%d %s %.2f\n",s[i].id,s[i].name,s[i].marks);
    printf("\nenter id to search:");
    scanf("%d",&id);
    sear(s,10,id);}