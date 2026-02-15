#include<stdio.h>
//program that stores and prints elements in arrays
//by Saneha Siddique
//dated= 18/11/23

int main(){
    int arr[10];
    int i;
    for(i=0; i<10; i++){
        printf("element-%d:",i);
        scanf("%d",&arr[i]);
    }
    printf("Elements in array:\n");
    for(i=0; i<10; i++){
        printf("%d ",arr[i]);
    }
    printf("\n");
    return 0;
}