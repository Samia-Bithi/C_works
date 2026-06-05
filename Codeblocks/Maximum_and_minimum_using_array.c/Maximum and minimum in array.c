#include <stdio.h>

/*int maximum(int array[],int start,int end){
    int max;
if(start<=end-1){
    if(array[start]<=array[start+1]){
        max = array[start+1];
    }else{
    max = array[start];
    }
    max=maximum(array,start+1,end);
    }
   return (max>array[end])?max:array[end];

   }


   int minimum(int array[],int start,int end){
    int min;
if(start<=end-1){
    if(array[start]<=array[start+1]){
        min = array[start];
    }else{
    min = array[start+1];
    }
   min=minimum(array,start+1,end);
    }

   return (min<array[end])?min:array[end];

   }*/
int firstlargest(int array[],int start,int end ){
int blank=array[start];
for(int i=start;i=end;i++){
    if(array[start]<array[start+1]){
            blank = array[start+1];
        }
}
return blank;
}

//int secondlargest(int array[],int start, int end){




int main()
{
    int size;
    printf("Enter the size of array:_");
    scanf("%d",&size);
    printf("\n");
    int number[size];
    int i=0;
    while(i<size){
        printf("Enter element no.%d:_  ",i);
        scanf("%d",&number[i]);
        printf("\n");
        i++;
    }
   /* int max=maximum(number,0,size-1);
    int min=minimum(number,0,size-1);
    printf("The maximum number is %d.\n",max);
        printf("The minimum number is %d.\n",min);*/
        int first_largest=firstlargest(number,0,size-1);
        //int second largest = secondlargest(number,0,size-1);
        printf("%d",first_largest);
     printf("\n\n");
    return 0;
}
