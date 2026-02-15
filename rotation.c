#include<stdio.h>
//program to rotate an array
//dated= 16/12/23
//by Saneha Siddique
void shiftArray(int *arr, int size);
void rotateArray(int *arr, int size, int pos);

int main(){
    int n;
    printf("Enter size: ");
    scanf("%d",&n);
    int a[n];
    int i;
    for(i=0; i<n; i++){
        printf("Element-[%d]: ",i+1);
        scanf("%d",&a[i]);
    }
    int pos;
    printf("Enter position of rotation: ");
    scanf("%d",&pos);
    printf("Array after rotation: \n");
    rotateArray(a, n, pos);
    for(i=0; i<n; i++){
        printf("%d  ",a[i]);
    }
    printf("\n");
    return 0;
}

void shiftArray(int *arr, int size){
    int temp, i;
    temp = arr[0];
    for(i=0; i<size-1; i++){  //iterating loop one dig less than size so that last place remains empty after shifting
        arr[i] = arr[i+1];
    }
    arr[i] = temp;
    //this all function is just moving the first digit to the end of the array
}

void rotateArray(int *arr, int size, int pos){
    int i;
    for(i=0; i<pos; i++){
        shiftArray(arr, size);
    }
}