/*#include<stdio.h>

float sum_of_digits(int a, float b[]){
    if(a==0){
        return 0;
    } else {
        return b[a-1] + sum_of_digits(a-1,b);
    }

}*/

int main(){
    int num;
    printf("How many numbers do you want to add?\n__");
    scanf("%d",&num);

    float numbers[num];
    for(int i=0; i<num; i++){
        printf("\nEnter number.%d:__\n",i+1);
        scanf("%f",&numbers[i]);
    }
    float sum = sum_of_digits(num,numbers);
    printf("\nThe addition of the given numbers is %f.\n",sum);


    return 0;
}