#include <stdio.h>
#include <stdlib.h>
int main()
{
FILE *fp;
long size;
fp = fopen("source.txt", "rb");

if (fp == NULL)
{
printf("File not found!\n");
return 1;
}
fseek(fp, 0, SEEK_END); 
size = ftell(fp);
if (size == -1L)
{
printf("Error finding file size!\n");
fclose(fp);
return 1;
}
                                 
printf("File size: %30d bytes\n", size);       
printf("File size: %31d bytes\n", size);       
printf("File size: %32d bytes\n", size);       
printf("File size: %33d bytes\n", size);     
printf("File size: %34d bytes\n", size);       
printf("File size: %35d bytes\n", size);      
printf("File size: %34d bytes\n", size);       
printf("File size: %33d bytes\n", size);      
printf("File size: %32d bytes\n", size);       
printf("File size: %30d bytes\n", size);       
printf("File size: %20d bytes\n", size);    
printf("File size: %100d bytes\n", size);  
printf("File size: %110d bytes\n", size);  
printf("File size: %120d bytes\n", size);  
printf("File size: %130d bytes\n", size);  
printf("File size: %140d bytes\n", size);  
printf("File size: %150d bytes\n", size);
printf("File size: %140d bytes\n", size);  
printf("File size: %130d bytes\n", size);  
printf("File size: %120d bytes\n", size);  
printf("File size: %110d bytes\n", size);  
printf("File size: %100d bytes\n", size);    


return 0;
}
