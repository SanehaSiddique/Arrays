#include<stdio.h>
#include<stdlib.h>
#include<time.h>
//roll a die 60,000,000 times and store the frequency of the faces in an array
//dated= 7/12/23
//by Saneha Siddique

int main(){
    srand(time(NULL));
    int freq[7] = {0};   //initializing array with zero
    for(int i=0; i<60000000; i++){
        int face = 1 + rand()%6;
        freq[face]++;    //adding each time the frequency where the corresponding index meets with face value
    }
    printf("face\tfrequency\n");
    for(int i=1; i<7; i++){
        printf("%d\t%d\n",i,freq[i]);
    }
    return 0;
}