#include<stdio.h>
//program that arranges the array in decsending order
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
    int i,j,t=0;
    for(i=0; i<n; i++){
        for(j=i+1; j<n; j++){
            if(a[i] < a[j]){
                t = a[i];
                a[i] = a[j];
                a[j] = t;
            }
        }
    }
    for(i=0; i<n; i++)
        printf("%d ",a[i]);
    printf("\n");
    return 0;
}