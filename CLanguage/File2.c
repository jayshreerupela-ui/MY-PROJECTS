#include <stdio.h>
#include <ctype.h>
int main()
{
FILE *fp;
int ch;
int characters = 0, words = 0, lines = 0;
int inWord = 0;
fp = fopen("source.txt", "rb");
if (fp == NULL)
{
printf("File not found!\n");
return 1;
}
while ((ch = fgetc(fp)) != EOF)

{
characters++;
if (ch == '\n')
{
lines++;
}
if (isspace((unsigned char)ch))
{
inWord = 0;
}
else if (inWord == 0)
{
inWord = 1;
words++;
}
}
fclose(fp);
printf("\nTotal Characters: %d\n", characters);
printf("Total Words: %d\n", words);
printf("Total Lines: %d\n", lines);
return 0;
}