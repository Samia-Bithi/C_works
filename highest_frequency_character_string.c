#include<stdio.h>
#include<string.h>

int main(){

  char lines[200];
  printf("Enter:__\n");
  fgets(lines,200,stdin);
  int len = strlen(lines);
  if(lines[len-1]=='\n'){
    lines[len-1]='\0';
  }
  int frequency[256]={0};
  for (int i=0;lines[i] != '\0';i++){
    frequency[(unsigned char) lines[i]]++;
  }
  int max_frequency = 0;
  char max_character;

  for(int l=0;l<256;l++){
    if(max_frequency<frequency[l]){
        max_frequency = frequency[l];
        max_character=(char)l;
    }
  }
    if(max_frequency>1){
        printf("\nThe character %c has the highest frequency and repeated %d times.\n\n",max_character,max_frequency);
    }else{
        printf("\nNo character repeated in this string.\n\n");
    }

  
    return 0;
}