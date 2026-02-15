#include<stdio.h>
//program that will print only unique elements in an array
//by Saneha Siddique
//dated= 19/11/23

int main(){
    int n,a[100];
    int i,j;
    printf("How many numbers do you want to enter?\n");
    scanf("%d",&n);
    int unique[n];
    for(i=0; i<n; i++){
        printf("Element-%d: ",i);
        scanf("%d",&a[i]);
        unique[i] = 1;
    }

    for(i=0; i<n; i++){
        for(j=i+1; j<n; j++){
            if(a[i] == a[j]){
                unique[i] = 0;
                unique[j] = 0;
            }
        }
    }
    for(i=0; i<n; i++){
        if(unique[i] == 1){
            printf("%d  ",a[i]);
        }
    }
    printf("\n");
    return 0;
}