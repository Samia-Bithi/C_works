#include<stdio.h>
int main(){
    int size,i=0,j=0,k=0;
    printf("Enter the size of array:_");
    scanf("%d",&size);
    float original[size], modified[size+100];
    printf("\n Enter the elements: _");
    while(i<size){
        scanf("%f",&original[i]);
        modified[i]=original[i];
        i++;
    }
    int num,pos; float element;
    printf("How many new elements do you wish to enter?\n");
    scanf("%d",&num);
    for(j;j<num;j++){
        printf("The element:__");
        scanf("%f",&element);
        printf("The position:__");
        scanf("%d",&pos);
        if(pos<=0 || pos>size+1){
                printf("\n Invalid Position!!! \n Please Enter Number From 1 to %d.\n",size);
                j--;
                continue;
        }else{
        for(k=size;k>=pos;k--){
            modified[k]=modified[k-1];
        }
        modified[pos-1]=element;
        size++;
    }
    }
    printf("\n");
    int l=0;
    do{
        printf("Original element no.%d: %f.\n",l,original[l]);
                l++;

    }while(l<i);
    printf("\n\n");
    int m=0;
    do{
     printf("Modified element no.%d: %f.\n",m,modified[m]);

                m++;

    }while(m<size);

    printf("\n\n\n");
return 0;
}
