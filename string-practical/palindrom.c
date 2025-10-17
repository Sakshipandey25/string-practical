#include<stdio.h>
#include<string.h>
#include<ctype.h>

int main() {
    char str1[30], str2[30];
    int len;
    
    printf("Enter the word: ");
    gets(str1);

    len = strlen(str1);

    for (int i = 0; str1[i] != '\0'; i++){
       printf("%c", str1);
       str1[i] = str2[i];
       if (len%10 == 0) {
        printf("%c", str2);
       }
    }

    // printf("%d", len);
    return 0;
}