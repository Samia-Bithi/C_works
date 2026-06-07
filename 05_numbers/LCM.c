#include<stdio.h>

int lcm_for_two(int a, int b){
    int max = (a>b) ? a:b;
    while (1)
    {
        if(max%a==0 && max%b==0){
        return max;
    }
    max += (a>b) ? a:b;
    }
}

int lcm_for_multiple(int arr[],int x){
    int ans = arr[0];
    for(int i =1; i<x; i++){
        ans = lcm_for_two(ans,arr[i]);
    }
    return ans;
}

int main(){

int num;
printf("How many numbers do you want to find lcm of?\n__");
scanf("%d",&num);
int numbers[num];
int max;
for(int i=0; i<num; i++){
    printf("\nEnter num.%d:__\n",i+1);
    scanf("%d",&numbers[i]);
}
    
int lcm = lcm_for_multiple(numbers,num);

printf("\nThe lcm of the given numbers is %d.\n",lcm);
printf("\n\n");
    return 0;
}
