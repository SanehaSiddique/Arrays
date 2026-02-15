#include<stdio.h>
int moveZeros(int *nums, int size){
    int i,j;
    for(i=0; i<size; i++){
        for(j=i+1; j<size; j++){
            if(nums[i] == 0 && nums[j] !=0){
                int temp = nums[i];
                nums[i] = nums[j];
                nums[j] = temp;
            }
        }
    }
}
int main(){
    int arr[] = {0,1,0,3,12};
    moveZeros(arr, 5);
    for(int i=0; i<5; i++){
        printf("%d  ",arr[i]);
    }
    printf("\n");
    return 0;
}