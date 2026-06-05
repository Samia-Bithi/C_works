#include<stdio.h>

float findsum(int n){
    float sum = 0.0;
    int terminator = 6;
    int difference = 5;
    for(int i=1;i<=n;i++){
        sum += 1.0/terminator;
        terminator += difference;
        difference += 5;
    }
    return sum;
}
int main(){

    int num;
    printf("Enter the range of the pattern:__\n");
    scanf("%d",&num);
    float addition = findsum(num);
    printf("\n\nTotal sum = %.5f.\n\n",addition);


    return 0;
}