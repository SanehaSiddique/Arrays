#include<stdio.h>
//program to delete element from an array
//dated= 16/12/23
//by Saneha Siddique
int main(){
    int n;
    printf("Enter size: ");
    scanf("%d",&n);
    int i;
    int a[n];
    for(i=0; i<n; i++){
        printf("element-[%d]: ",i+1);
        scanf("%d",&a[i]);
    }
    int p;
    printf("Enter position to delete: ");
    scanf("%d",&p);
    i=0;
    while(i != p-1){   //i reaches to the just left of the position entered by the user
        i++;           //increment in i
    }
    while(i<n){        //after locating the i then when i<n all the elements
        a[i] = a[i+1];    //move to the left overwriting the position
        i++;
    }
    n--;   //then just decrease n by one value that deleted one
    
    for(i=0; i<n; i++){
        printf("%d  ",a[i]);
    }
    printf("\n");
    return 0;
}