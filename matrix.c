#include<stdio.h>
//print matrix 3x3
//by Saneha Siddique
//dated= 20/11/23

int main(){
    int a[100][100];
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
            printf("Element-[%d][%d]: ",i+1,j+1);
            scanf("%d",&a[i][j]);
        }
    }
    printf("Matrix is:\n");
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }
    printf("\n");
    return 0;
}