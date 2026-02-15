#include<stdio.h>
//program that finds the maximun and minimum in an array
//by Saneha Siddique
//dated= 20/231/23

int main(){
    int n,a[100];
    printf("How many numbers do you want to enter?\n");
    scanf("%d",&n);
    for(int i=0; i<n; i++){
        printf("Element-%d: ",i+1);
        scanf("%d",&a[i]);
    }
    int i,j;
    int min = a[0];
    int max = a[0];
    for( i=1; i<n; i++){
        if(a[i] < min){
            min = a[i];
        }
        if(a[i] > max){
            max = a[i];
        }
    }
    printf("Minimum = %d\n",min);
    printf("Maximum = %d\n",max);
    return 0;
}