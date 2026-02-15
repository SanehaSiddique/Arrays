#include<stdio.h>
//program that reads the start and end index from user to print a submatrix from an original matrix
//dated= 21/12/23
//by Saneha Siddique
int main(){
    //inputing original matrix
    int rows, cols;
    printf("Enter size of rows and columns:\n");
    scanf("%d%d",&rows, &cols);
    int matrix[rows][cols];
    int i,j;
    for(i=0; i<rows; i++){
        for(j=0; j<cols; j++){
            printf("Element-[%d][%d]: ",i+1, j+1);
            scanf("%d",&matrix[i][j]);
        }
    }
    //printing original matrix
    printf("Original matrix:\n");
    for(i=0; i<rows; i++){
        for(j=0; j<cols; j++){
            printf("%d  ",matrix[i][j]);
        }
        printf("\n");
    }
    printf("\n");
    int strtrow, strtcol, endrow, endcol;
    printf("Enter start row and column no.:\n");
    scanf("%d%d",&strtrow, &strtcol);
    printf("Enter end row and col no.:\n");
    scanf("%d%d",&endrow, &endcol);
    //printing submatrix
    printf("Submatrix:\n");
    for(i=strtrow-1; i<endrow; i++){
        for(j=strtcol-1; j<endcol; j++){
            printf("%d  ",matrix[i][j]);
        }
        printf("\n");
    }
    printf("\n");
    return 0;
}