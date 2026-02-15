#include<stdio.h>
//program to multiply the two matrices 
//by Saneha Siddique
//dated= 23/11/23

int main(){
    int a[50][50], b[50][50], c[50][50];
    int i,j,k;
    int r1,c1,r2,c2;
    printf("Enter rows and columns of first matrix:\n");
    scanf("%d%d",&r1,&c1);
    printf("Enter rows and columns of second matrix:\n");
    scanf("%d%d",&r2,&c2);

    if(c1 != r2){
        printf("Multiplication is not possible!\n");
    }
    else{
        //inputing first matrix
        for(i=0; i<r1; i++){
            for(j=0; j<c1; j++){
                printf("Element-[%d][%d]: ",i+1, j+1);
                scanf("%d",&a[i][j]);
            }
        }
        //inputing second matrix
        for(i=0; i<r2; i++){
            for(j=0; j<c2; j++){
                printf("Element-[%d][%d]: ",i+1, j+1);
                scanf("%d",&b[i][j]);
            }
        }
        //initializing third result matrix as zero;   result matrix will be c[r1][c2]
        for(i=0; i<r1; i++){
            for(j=0; j<c2; j++){
                c[i][j] = 0;
            }
        }
        //now multiplying the two matrices`
        for(i=0; i<r1; i++){
            for(j=0; j<c2; j++){
                for(k=0; k<c1; k++){   //k loop will iterate over the cols of first or rows of sec matrix
                    c[i][j] += a[i][k] * b[k][j];
                }
            }
        }
        //printing the result matrix
        printf("Multiplication of two matrices is:");
        for(i=0; i<r1; i++){
            printf("\n");
            for(j=0; j<c2; j++){
                printf("%d\t",c[i][j]);
            }
        }
        printf("\n");
    }
    return 0;
}