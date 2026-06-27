// store multiple strings of names in an array of pointer 


#include<stdio.h>
int main()
{char *p[5]={"muniba" , "imama","wajiha","ahmad","muneeb"};
  for(int  i = 0 ; i<5 ; i++)
  {
    printf("%s\n", *(p+i));
  }
  printf("what number u want to represent what array and what character");
  int k, m; 
  scanf("%d%d", &k,&m);
  printf("at %d this char %c is present  ", k,*(*(p+k-1)+(m-1)));
}