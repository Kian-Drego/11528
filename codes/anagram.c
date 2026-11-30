#include <stdio.h>
#include <string.h>

int main() {
    char str1[100], str2[100], temp[100];
    int i =0, j =0, flag = 0;
    printf("Enter 1st word: ");
    scanf("%s", str1);
    printf("Enter 2nd word: ");
    scanf("%s", str2);

    if (strlen(str1) != strlen(str2)) {
        flag = 1;
    }

    // bubble sort

    for (i = 0; i <= strlen(str1); i++) {
        for (j = 1; j <= strlen(str1); j++) {
            if (str1[i] > str1[j]) {
                temp[i] = str1[i];
                str1[i] = str1[j];
                str1[j] = temp[i];
            }
        }
    }

    for (i = 0; i <= strlen(str2); i++) {
        for (j = 1; j <= strlen(str2); j++) {
            if (str2[i] > str2[j]) {
                temp[i] = str2[i];
                str2[i] = str2[j];
                str2[j] = temp[i];
            }
        }
    }

    printf("%s\n%s", str1, str2);
    if (flag == 1) {
        printf("The words are not anagram.");
    }
    else {
        printf("The words are anagram.");
    }
}