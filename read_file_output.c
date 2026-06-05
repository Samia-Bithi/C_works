#include<stdio.h>
#include<string.h>

int main(){
 FILE *mydocument;
 mydocument = fopen("string_file.txt","r");
 if(mydocument==NULL){
    printf("\nThe file doesn't exit.\n");
    return 1;
 }
 char document[200];
 if(fgets(document,200,mydocument) != NULL){
    printf("%s ",document);
 }else{
    printf("Couldn't read the file!!");
 }
 fclose(mydocument);
    return 0;
}