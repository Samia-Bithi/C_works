#include<stdio.h>

void reversearray(int *arr, int size){
     int *start = arr;
     int *end = arr+size-1;
     int temp;
     while(start<end){
         temp = *start;
         *start = *end;
         *end = temp;
         start++;
         end--;
     }
}
int main(){

 int size;
    printf("\nEnter the size of array:\n__");
    scanf("%d",&size);
    int original[size];
    for(int i=0;i<size;i++){
        printf("Enter element no.%d:_",i+1);
        scanf("%d",&original[i]);
    }
reversearray(original,size);
    for(int j=0;j<size;j++){
       printf("%d \t",original[j]);
    }


    return 0;
}