#include <stdio.h>
#include <string.h>

int main() {
    char str1[100], str2[100], strjoin[100];
    int i =0, j =0;
    printf("Enter 1st word: ");
    scanf("%s", str1);
    printf("Enter 2nd word: ");
    scanf("%s", str2);

    while (str1[i] != '\0') {
        strjoin[i] = str1[i];
        i++;
    }

    while (str2[j] != '\0') {
        strjoin[i] = str2[j];
        i++;
        j++;
    }

    printf("Concatenated word is: %s", strjoin);
}