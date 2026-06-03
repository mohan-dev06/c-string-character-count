#include<stdio.h>
void main()
{
    int i, count=0;
    char str[50];
    printf("Enter a String:");
    fgets(str, sizeof(str), stdin);
    for(i=0; str[i]!='\0' && str[i]!='\n' ; i++)
    {
        count++;
    }
    printf("Character Count:%d", count);    
}    