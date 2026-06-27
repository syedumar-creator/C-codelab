#include <stdio.h>
int main() {
    int n,m,x,y;
    int i, j, k;

    printf("Enter order of first matrix: ");
    scanf("%d %d", &n, &m);

    printf("Enter order of second matrix: ");
    scanf("%d %d", &x, &y);

    if (m!= x) {
        printf("invalid" );
        
    } else {

    int a[n][m];

    printf("Enter elements of first matrix:\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < m; j++)
            scanf("%d", (*(a + i) + j));
 int  b[x][y];
    printf("Enter elements of second matrix:\n");
    for (i = 0; i < x; i++)
        for (j = 0; j < y; j++)
            scanf("%d", (*(b + i) + j));
 int c[n][y];
        
    for (i = 0; i <n ; i++) {
        for (j = 0; j< y; j++) {
            *(*(c + i) + j) = 0;
            for (k = 0; k < m; k++) {
                *(*(c + i) + j) +=    (*(*(a + i) + k)) * (*(*(b + k) + j));
            }
        }
    }

    printf("Resultant matrix:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < y; j++)
            printf("%d ", *(*(c + i) + j));
        printf("\n");
    }}

    return 0;
}
