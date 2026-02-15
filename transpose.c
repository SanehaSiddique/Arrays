#include<stdio.h>
//program to find the transpose of a matrix
//by Saneha Siddique
//dated= 23/11/23

int main(){
    int a[50][50], b[50][50];
    int i,j;
    int rows, cols;
    printf("Enter rows and columns of matrix:\n");
    scanf("%d%d",&rows,&cols);

    for(i=0; i<rows; i++){
        for(j=0; j<cols; j++){
            printf("Element-[%d][%d]: ",i+1, j+1);
            scanf("%d",&a[i][j]);
        }
    }
    printf("The matrix is:\n");
    for(i=0; i<rows; i++){
        printf("\n");
        for(j=0; j<cols; j++)
            printf("%d\t",a[i][j]);
    }
    printf("\n");

    for(i=0; i<rows; i++){
        for(j=0; j<cols; j++){
            b[j][i] = a[i][j];
        }
    }
    printf("The transpose is:\n");
    for(i=0; i<rows; i++){
        printf("\n");
        for(j=0; j<cols; j++){
            printf("%d\t",b[i][j]);
        }
    }
    printf("\n");
    return 0;
}