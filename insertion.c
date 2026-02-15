#include<stdio.h>
//program to insert a value in an unsorted array
//dated= 8/12/23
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
    int m;
    printf("Enter the new element: ");
    scanf("%d",&m);
    int p;
    printf("Enter position: ");
    scanf("%d",&p);
    //moving all the array elements to the right side
    for(i=n; i>=p; i--){
        a[i] = a[i-1];
    }
    a[p-1] = m;
    for(i=0; i<=n; i++)
        printf("%d  ",a[i]);
    printf("\n");
    return 0;
}