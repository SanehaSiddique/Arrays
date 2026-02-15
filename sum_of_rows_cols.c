#include<stdio.h>
//program that finds the sum of rows and columns of a matrix
//by Saneha Siddique
//dated= 23/11/23

int main(){
    int a[50][50];
    int i,j;
    int rows,cols;
    printf("Enter rows and columns of a matrix:\n");
    scanf("%d%d",&rows, &cols);

    for(i=0; i<rows; i++){
        for(j=0; j<cols; j++){
            printf("Element-[%d][%d]: ",i+1,j+1);
            scanf("%d",&a[i][j]);
        }
    }
    printf("Matrix is:\n");
    for(int i=0; i<rows; i++){
        for(int j=0; j<cols; j++){
            printf("%d\t",a[i][j]);
        }
        printf("\n");
    }

    for(int i=0; i<rows; i++){
        int row_sum=0;
        for(int j=0; j<cols; j++){
            row_sum = row_sum + a[i][j];
        }
        printf("\nSum of Row[%d] is: %d\n",i+1,row_sum);
    }
    printf("\n");

    for(int j=0; j<cols; j++){
        int col_sum=0;
        for(int i=0; i<rows; i++){
            col_sum = col_sum + a[i][j];
        }
        printf("\nSum of Column[%d] is: %d\n",j+1,col_sum);
    }
    printf("\n");

    return 0;
}