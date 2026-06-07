#include<stdio.h>

int main(){

int num;
printf("How many numbers do you want to find gcd of?\n__");
scanf("%d",&num);
int numbers[num];
int max;
for(int i=0; i<num; i++){
    printf("\nEnter num.%d:__\n",i+1);
    scanf("%d",&numbers[i]);
    max=numbers[0];
    if(numbers[i]<max){
        max = numbers[i];
    }
}
int gcd;
for(int j=2;j<=max;j++){
    for(int i=0;i<num;i++){
    if(numbers[i]%j==0){
        if(numbers[i+1]%j==0)
     gcd = j;
    }
    }
}

printf("\nThe gcd of the given numbers is %d.\n",gcd);
printf("\n\n");
    return 0;
}