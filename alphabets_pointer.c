#include<stdio.h>

int main(){
   char alphabets[26];
   char *designation;
   for(int i=0;i<26;i++){
    alphabets[i]='A'+i;
   }
   designation=alphabets;
   printf("\nThe English Alphabets are:\n");
   for(int i=0;i<26;i++){
    printf("%c\n",*(designation+i));
   }
    return 0;
}