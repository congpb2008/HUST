#include <stdio.h>
void multiply(int A[][3], int B[][3], int C[][3]){
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            C[i][j] = A[i][0]*B[0][j] + A[i][1]*B[1][j] + A[i][2]*B[2][j];
    }

int main(){
    int A[3][3], B[3][3], C[3][3];

    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            scanf(" %d", &A[i][j]);

    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            scanf(" %d", &B[i][j]);


    multiply(A, B, C);

    for (int i = 0; i < 3; i++){
        for (int j = 0; j < 3; j++)
            printf("%d ", C[i][j]);
        printf("\n");
    }




    return 0;
    }
