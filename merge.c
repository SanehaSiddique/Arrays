#include<stdio.h>
//program that merges two arrays and print the output in decsending order
//by Saneha Siddique
//dated= 19/11/23

int main(){
    //arrays
    int arr1[100], arr2[100], arr3[100];
    //elements in arrays
    int n1,n2,n3;
    
    printf("How many numbers do you want to enter in array1?\n");
    scanf("%d",&n1);
    for(int i=0; i<n1; i++){
        printf("Element-%d: ",i+1);
        scanf("%d",&arr1[i]);
    }
    printf("How many numbers do you want to enter in array2?\n");
    scanf("%d",&n2);
    for(int i=0; i<n2; i++){
        printf("Element-%d: ",i+1);
        scanf("%d",&arr2[i]);
    }
    n3 = n1 + n2;
    //adding all the elements in third array
    int i,j,t=0;
    for(i=0; i<n1; i++){
        arr3[i] = arr1[i];
    }  //this will put all the arr1 elements upto n1 in arr3
    for(j=0; j<n2; j++){
        arr3[i] = arr2[j];
        i++;
    }   //this will put all the arr2 elements upto n2 in arr3 but after arr1 elements

    //decsending elements
    for(i=0; i<n3; i++){
        for(j=i+1; j<n3; j++){
            if(arr3[i] < arr3[j]){
                t = arr3[i];
                arr3[i] = arr3[j];
                arr3[j] = t;
            }
        }
    }
    //printing the output
    for(int i=0; i<n3; i++){
        printf("%d ",arr3[i]);
    }
    printf("\n");
    return 0;
}