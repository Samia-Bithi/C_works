#include<stdio.h>
#include<string.h>

void reduce_space(char arr[]){
     int len = strlen(arr);
     char temp[len];
     int j=0;
     for(int i=0;arr[i] != '\0';i++){
        if(arr[i] != ' ')
        temp[j++] = arr[i];
     }
     temp[j]='\0';
     strcpy(arr,temp);
}


int main(){
    char paragraph[150];
    printf("\nWrite the paragraph below:__\n");
    fgets(paragraph,150,stdin);
    int len = strlen(paragraph);
    paragraph[len-1] = '\0';
    reduce_space(paragraph);
    puts(paragraph);

    return 0;
}