#include<stdio.h>
//program to try to modify a constant array
//by Saneha Siddique
//dated= 3/1/24

void tryToModify(const int b[]);

int main(){
    int a[] = {1,2,3};
    tryToModify(a);
    printf("%d %d %d\n",a[0], a[1], a[2]);
    return 0;
}

void tryToModify(const int b[]){
    // b[0] *= 5;  //error
    // b[1] *= 5;  //error
    // b[2] *= 5;  //error
}