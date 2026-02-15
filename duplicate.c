#include<stdio.h>
//program that counts total number of duplicate elements in an array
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
    int i,j,count=0;
    for(i=0; i<n; i++){
        for(j=i+1; j<n; j++)    //this loop will be one step forward to the previous so that we can check duplication
        {
            if(a[i] == a[j]){
                count++;
                printf("%d  ",a[i]);
                break;
            }
        }
    }
    printf("\nDuplicate elements are: %d\n",count);
    return 0;
}