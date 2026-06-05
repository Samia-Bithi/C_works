#include<stdio.h>
#include<math.h>

float square_root(float x){
   float result = pow(x,0.5);
   return result;
}

int main(){

float number;
printf("Enter the number to find square root:__\n");
scanf("%f",&number);
float result = square_root(number);
printf("\nThe square root of the given number is %f.\n",result);
printf("\n");
    return 0;
}