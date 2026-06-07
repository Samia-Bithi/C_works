#include<stdio.h>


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