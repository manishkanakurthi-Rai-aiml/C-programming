#include <stdio.h>
#include <string.h>
int main()
{
    char pass1[50];
    char pass2[50];
    printf("Enter any word: ");
    fgets(pass1, sizeof(pass1), stdin);
    strrev(pass1);
    strcpy(pass2, pass1);
    strrev(pass1);
    if (strcmp(pass1, pass2) == 0)
    {
        printf("%s is a palendrom", pass1);
    }
    else
    {
        printf("%s is a not a palendrom", pass1);
    }
}