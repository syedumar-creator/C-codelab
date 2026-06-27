#include <stdio.h>

int main()
{

        int id[3];
        char name[50];
        float gpa[3];
     printf("enter student data (name , id , gpa)\n");
    for( int i = 0 ; i <3 ; i++)
    {
  scanf("%s%d%f" , (name+i), (id+i) , (gpa+i));
}
}