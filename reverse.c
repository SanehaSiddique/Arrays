#include<stdio.h>
//program to make arrays values in reverse
//by Saneha Siddique
//daed= 19/11/23

int main(){
    int n,a[100];
    printf("How many numbers do you want to enter?\n");
    scanf("%d",&n);

    for(int i=0; i<n; i++){
        printf("Element-%d: ",i);
        scanf("%d",&a[i]);
    }
    for(int i=n-1; i>=0; i--)
        printf("%d ",a[i]);
    printf("\n");
    return 0;
}