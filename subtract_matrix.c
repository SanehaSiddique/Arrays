#include<stdio.h>
//program to subtract two matrices
//by Saneha Siddique
//dated= 20/11/23

int main(){
    int a[10][10], b[10][10];
    int n;
    int sub[10][10];
    printf("What will be the size of the square matrix?\n");
    scanf("%d",&n);
    printf("\nMatrix 1:\n");
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            printf("Element-[%d][%d]: ",i+1,j+1);
            scanf("%d",&a[i][j]);
        }
    }
    printf("\nMatrix 2;\n");
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            printf("Element-[%d][%d]: ",i+1,j+1);
            scanf("%d",&b[i][j]);
        }
    }
    
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            sub[i][j] = a[i][j] - b[i][j];
        }
    }
    printf("Subtraction:\n");
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            printf("%d  ",sub[i][j]);
        }
        printf("\n");
    }
    printf("\n");
    return 0;
}