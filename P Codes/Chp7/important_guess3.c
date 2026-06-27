//Create an Array of Pointers to store a list of 5 names and write a function to sort these names alphabetically using Function Pointers for the comparison."
#include <stdio.h>
#include <string.h>

void sort(char *arr[], int n)
{
    char *temp;
    for(int i = 0; i < n-1; i++)
    {  // gaur se prho
        for(int j = 0; j < n-1; j++)
        {
            if(strcmp(arr[j], arr[j+1]) > 0) //func pointer
            {
                temp = *(arr+j);
                *(arr+j) = *(arr+j+1);
                *(arr+j+1) = temp;
            }
        }
    }
}

int main()
{
    char *names[5] = {"muniba", "muneeb", "usman", "wajiha", "imama"};

    sort(names, 5);

    for(int i = 0; i < 5; i++)
        printf("%s\n", names[i]);

    return 0;
}
