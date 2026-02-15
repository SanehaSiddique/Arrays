#include<stdio.h>
//program to add two matrices of the same size
//by Saneha Siddique
//dated= 20/11/23

int main(){
    while(1){
        int a[10][10], b[10][10];
        int sum[10][10];
        int n;
        printf("What will be the size of the matrices?\n");
        scanf("%d",&n);
        if(n > 0){
            printf("\nMatrix 1:\n");
            for(int i=0; i<n; i++){
                for(int j=0; j<n; j++){
                    while(1){
                        printf("Element-[%d][%d]: ",i+1,j+1);
                        int r = scanf("%d",&a[i][j]);
                        if(r == 1){
                            break;
                        }
                        else{
                            printf("Invalid!\n");
                            while(getchar() != '\n');
                        }
                    }
                }
            }
            printf("\nMatrix 2:\n");
            for(int i=0; i<n; i++){
                for(int j=0; j<n; j++){
                    while(1){
                        printf("Element-[%d][%d]: ",i+1,j+1);
                        int r = scanf("%d",&b[i][j]);
                        if(r == 1){
                            break;
                        }
                        else{
                            printf("Invalid!\n");
                            while(getchar() != '\n');
                        }
                    }
                }
            }
            for(int i=0; i<n; i++){
                for(int j=0; j<n; j++){
                    sum[i][j] = a[i][j] + b[i][j];
                }
            }
            printf("\nSum of Matrices is:\n");
            for(int i=0; i<n; i++){
                for(int j=0; j<n; j++){
                    printf("%d ",sum[i][j]);
                }
                printf("\n");
            }
            printf("\n");
            break;
        }
        else{
            printf("Invalid!\n");
            continue;
        }
    }
    return 0;
}