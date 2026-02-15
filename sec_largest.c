#include<stdio.h>
//program that tells the second largest element in an array
//dated= 16/12/23
//by Saneha Siddique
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
    int first, sec;
    if(a[0] > a[1]){
        first = a[0];   //making first as first element of array
        sec = a[1];     //making sec as the sec element of array
    }
    else{
        first = a[1];
        sec = a[0];
    }
    for(i=2; i<n; i++){
        if(a[i] > first){
            sec = first;
            first = a[i];
        }
        else if(a[i] > sec && a[i] != first){
            sec = a[i];
        }
    }
    printf("Second Largest = %d\n",sec);
    return 0;
}