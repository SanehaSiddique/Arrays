#include<stdio.h>
#include<stdlib.h>
#include<string.h>
//program that tells the frequency of each element in an array
//by Saneha Siddique
//dated= 21/11/23

int main(){
    int n, a[100];
    printf("How many numbers do you want to enter?\n");
    scanf("%d",&n);

    for(int i=0; i<n; i++){
        printf("Element-%d: ",i+1);
        scanf("%d",&a[i]);
    }
    printf("\n");
    int i,j;
    
    for(i=0; i<n; i++){
        int count=1;
        int counted=0; //kind of flag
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
            printf("%d occurs %d times\n",a[i],count);
            // if(count == 1){
            //     printf("%d  ",a[i]);
            // }
        }
        
        
    }
    return 0;
}

// int main(){
//     char arr[11];
//     int i,j;
//     printf("Enter a char array: \n");
//     fgets(arr, 11, stdin);
//     for(i=0; arr[i] != '\0' && arr[i] != '\n'; i++){
//         int count=1;
//         int counted=0;
//         for(j=0; j<i; j++){
//             if(arr[i] == arr[j]){
//                 counted = 1;
//                 break;
//             }
//         }
//         if(!counted){
//             for(j=i+1; arr[j]; j++){
//                 if(arr[i] == arr[j]){
//                     count++;
//                 }
//             }
//             printf("\n%c occurs %d times",arr[i],count);
//         }
//     }
//     printf("\n");
//     return 0;
// }