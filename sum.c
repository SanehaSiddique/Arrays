#include<stdio.h>
//program to find sum of all the elements in the array
//by Saneha Siddique
//dated= 19/11/23

int main(){
    int n,a[100];
    printf("How many numbers do you want to enter?\n");
    scanf("%d",&n);
    for(int i=0; i<n; i++){
        printf("Element-%d: ",i);
        scanf("%d",&a[i]);
    }
    int sum=0;
    for(int i=0; i<n; i++){
        sum = sum + a[i];
    }
    printf("Sum of elements in array is: %d\n",sum);
    return 0;
}