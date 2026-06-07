#include<stdio.h>

void swap(int *a, int *b){
    *a = *a + *b;
    *b = *a - *b;
    *a = *a - *b;
}

int main(){

int x,y;
scanf("%d %d",&x,&y);
printf("Before swapping:_\n x=%d, y=%d",x,y);
swap(&x,&y);
printf("\nAfter swapping:_\n x=%d, y=%d",x,y);



    return 0;
}