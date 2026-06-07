#include<stdio.h>
#include<string.h>

int main(){
     char lowercase[200];
     printf("Enter:_");
    fgets(lowercase,200,stdin);
    int len = strlen(lowercase);
if (lowercase[len - 1] == '\n') {
    lowercase[len - 1] = '\0';
}
    for(int i=0;lowercase[i]!= '\0';i++){
        if(lowercase[i]>='a' && lowercase[i]<='z'){
            lowercase[i] = lowercase[i]-32;
        }
    }

    puts(lowercase);


    return 0;
}