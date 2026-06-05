/*#include<stdio.h>


int main(){
   int a,b,*c,*d;
   c=&a;
   d=&b;
   printf("Enter two numbers:\n_");
   scanf("%d %d",&a,&b);
  int max;
   if(*c<*d){
     max = *d;
   }else{
    max = *c;
   }
   printf("\nThe max is %d.\n\n",max);
    return 0;
}
*/



#include<stdio.h>

int largest_number(int *arr, int size){
  int largest = *arr;
  for(int i=1;i<size;i++){
    if(*(arr+i)>largest)
    largest = *(arr+i);
  }
  return largest;
}

int main(){
  int num;
  printf("\nEnter the number of elements of array:_\n");
  scanf("%d",&num);
  int numbers[num];
  for(int i=0; i<num; i++){
    scanf("%d",&numbers[i]);
  }

  int largest = largest_number(numbers,num);
  printf("\n\nThe largest number is %d.\n\n",largest);

  return 0;
}