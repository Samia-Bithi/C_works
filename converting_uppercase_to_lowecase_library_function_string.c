#include<stdio.h>
#include<ctype.h>
#include<string.h>

int main(){
    char uppercase[200];
    printf("Enter:__\n");
    fgets(uppercase,200,stdin);
    int length = strlen(uppercase);
    if(uppercase[length-1]=='\n'){
        uppercase[length -1]='\0';
    }
    char lower[200];
    for(int i=0;uppercase[i] != '\0';i++){
     lower[i] = tolower(uppercase[i]);
    }
    lower[length-1]='\0';
    puts(lower);

    return 0;
}