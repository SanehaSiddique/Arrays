#include<stdio.h>
//program that prints all the unique elements
//dated= 16/12/23
//by Saneha Siddique
int main(){
    int n;
    printf("Enter size: ");
    scanf("%d",&n);
    int i,j;
    int a[n];
    for(i=0; i<n; i++){
        printf("Element-[%d]: ",i+1);
        scanf("%d",&a[i]);
    }
    printf("Unique Elements are:\n");
    for(i=0; i<n; i++){
        int count = 1;
        int counted = 0;
        for(j=0; j<i; j++){
            if(a[i] == a[j]){
                counted = 1;
                break;
            }
        }
        if(!counted){
            for(j=i+1; j<n; j++){
                if(a[i] == a[j]){
                    count++;
                }
            }
            if(count == 1){
                printf("%d  ",a[i]);
            }
        }
    }
    printf("\n");
    return 0;
}