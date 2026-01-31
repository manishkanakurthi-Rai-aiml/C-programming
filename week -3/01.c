// write a c program to display the ASCII value of a given character by the user.


# include <stdio.h>
# include <conio.h>

int main() {
    char ch;
    printf("Enter a character:  ");
    scanf("%c",& ch);
    printf("The ASCII value of '%c' is %d\n", ch, ch);

    return 0;
}