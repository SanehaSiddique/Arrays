#include<stdio.h>
//write a function to find index of the greatest element in an array
//dated= 1/12/23
//by Saneha Siddique
int linear(const int a[], int size, int key);

int main(){
    int a[50];
    int n;
    printf("Enter size:\n");
    scanf("%d",&n);
    for(int i=0; i<n; i++){
        printf("Element-[%d]: ",i+1);
        scanf("%d",&a[i]);
    }
    int max_value = 0;
    int max_idx = 0;
    for(int i=0; i<n; i++){
        if(a[i] > max_value){
            int temp = max_value;
            max_value = a[i];
            a[i] = temp;
            max_idx = i;
        }
    }
    printf("%d is the maximum number.\n",max_value);
    int index = linear(a, n, max_idx);
    if(index != -1){
        printf("%d is found at index: %d\n",max_value, index);
    }
    else{
        printf("%d not found\n",max_value);
    }
    return 0;
}

int linear(const int a[], int size, int key){
    for(int i=0; i<size; i++){
        if(a[i] == key){
            return i;
        }
    }
    return -1;
}