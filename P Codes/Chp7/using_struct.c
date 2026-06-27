#include <stdio.h>
int main()
{
    struct student //A struct groups different types of data under one name.
{
    char name[50]; //You want to store:    // a string (name),
     int age ;    // an integer (age),
     float gpa ; // a float (gpa),
};
struct student s1= {"john" , 20 ,  3.5};
struct student *ptr = &s1;
/* Why do we take a pointer to a struct?

To access struct data using pointers

To show the difference between:
(*ptr).member
ptr->member (arrow operator) */

 printf(" name :%s\n ", (*ptr).name);  //(*ptr).name means “from this struct, get the name field”
printf(" age :%d\n ", ptr -> age);  //    -> is a shortcut for (*ptr).age
printf(" gpa :%.1f\n ", ptr -> gpa);
    //Using (*ptr).member vs ptr->member
}