#include <stdio.h>
int main() {
    int A[2][3], B[3][3], C[2][3];
    int m[3][3], u[3][3], n[3][3];
    int i, j, k;
    printf("Enter elements of A (2x3) \n");
    for(i = 0; i < 2; i++) {
        for(j = 0; j < 3; j++) {
            scanf("%d", &A[i][j]); } }
    printf("Enter elements of Matrix B (3x3):\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            scanf("%d", &B[i][j]);} }
    for(i = 0; i < 2; i++) {
        for(j = 0; j < 3; j++) {
            C[i][j] = 0;
            for(k = 0; k < 3; k++) {
                C[i][j] =  C[i][j]+(A[i][k] * B[k][j]);}} }
    printf("Resultant Matrix (A × B):\n");
    for(i = 0; i < 2; i++) {
        for(j = 0; j < 3; j++) {
            printf("%d ", C[i][j]);}
        printf("\n"); }
  printf("Enter elements of A(3x3) \n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            scanf("%d", &m[i][j]);}}
    printf("Enter elements of Matrix B (3x3):\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            scanf("%d", &u[i][j]);}  }
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            n[i][j] = 0;
            for(k = 0; k < 3; k++) {
                n[i][j] =  n[i][j]+(m[i][k] * u[k][j]);} }}
    printf("Resultant Matrix (A × B):\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            printf("%d ", n[i][j]);}
            printf("\n");}}
