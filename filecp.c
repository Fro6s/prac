#include <stdio.h>
int main()
{
	FILE *fp1, *fp2;
char ch;
	fp1= fopen("source.txt", "r");
fp2= fopen("destination.txt", "w");

if(fp1==NULL)
{
	printf("File not found");
	return  0;
}

while((ch= fgetc(fp1)) !=EOF)
{
	fputc(ch, fp2);
}

fclose(fp1);
fclose(fp2);
printf("Content copied successfully");
return 0;
}
