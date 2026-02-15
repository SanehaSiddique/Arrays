#include<stdio.h>
//program to copy the elements of one array into another
//by Saneha Siddique
//dated= 19/11/23

int main(){
    int n,a[100],b[100];
    printf("How many numbers do you want to enter?\n");
    scanf("%d",&n);
    for(int i=0; i<n; i++){
        printf("Element-%d: ",i);
        scanf("%d",&a[i]);
    }
    for(int i=0; i<n; i++)
        b[i] = a[i];
    
    printf("\nElements in array 1:\n");
    for(int i=0; i<n; i++)
        printf("%d ",a[i]);
    printf("\n");

    printf("\nElements in array 2:\n");
    for(int i=0; i<n; i++)
        printf("%d ",b[i]);
    printf("\n");
    return 0;
}