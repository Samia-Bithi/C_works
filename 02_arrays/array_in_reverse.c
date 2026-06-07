#include<stdio.h>

int main(){
    int size;
    printf("\nEnter the size of array:\n__");
    scanf("%d",&size);
    float original[size], reversed[size];
    for(int i=0;i<size;i++){
        printf("Enter element no.%d:_",i+1);
        scanf("%f",&original[i]);
    }

    for(int j=0; j<size;j++){
        reversed[j]=original[size-1-j];
        }

    for(int k=0;k<size;k++){
        printf("\nOriginal array elementno.%d: %.2f.\n",k+1,original[k]);
    }

    for(int k=0;k<size;k++){
        printf("\nReversed array elementno.%d: %.2f.\n",k+1,reversed[k]);
    }

    return 0;

}