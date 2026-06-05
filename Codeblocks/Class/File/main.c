#include <stdio.h>
#include <stdlib.h>

int main()
{
   FILE *ptr;
   char str[20];
   ptr = fopen("E:\Class\File\practise.txt","w");
   fprintf(ptr,"Hello");
   fclose(ptr);
    return 0;
}
