#include<stdio.h>
//program to find the pair of elements in an array equal to the given sum
//dated= 16/12/23
//by Saneha Siddique
int main(){
    int n;
    printf("Enter size: ");
    scanf("%d",&n);
    int a[n];
    int i,j;
    for(i=0; i<n; i++){
        printf("Element-[%d]: ",i+1);
        scanf("%d",&a[i]);
    }
    int s;
    printf("Enter sum value: ");
    scanf("%d",&s);
    int sum;
    for(i=0; i<n; i++){
        for(j=i+1; j<n; j++){
            sum = a[i] + a[j];
            if(sum == s){
                printf("(%d,%d) makes the given sum\n",a[i], a[j]);
            }
        }
    }
    return 0;
}