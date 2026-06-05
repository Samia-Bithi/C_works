#include<stdio.h>
int repeat(float x[], int y,float z){
   int count=0;
    for(int i=0;i<y;i++){
        if(x[i]==z)
        count++;
    }
    return count;
}
int main(){
  int size;
  printf("Enter the size of array:\n __");
  scanf("%d",&size);
  float digits[size];
  for(int i=0;i<size;i++){
    printf("\nEnter element:__\n");
    scanf("%f",&digits[i]);
  }
  float num;
  printf("\nEnter the number that you want to find retiton of:\n__");
  scanf("%f",&num);
  int count = repeat(digits,size,num);
  printf("\nThe number of repition is %d.\n",count);
    return 0;
}