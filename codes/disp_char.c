#include <stdio.h>

int main(void)
    {
        FILE *fp = fopen("txt/student.txt", "r");
        if (fp == NULL) {
            perror("student.txt");
            return 1; 
        }

        int ch;
        
        while((ch = fgetc(fp))!= EOF) {
            putchar(ch);
        }

        if (ferror(fp)) {
            perror("Error reading student.txt");

            fclose(fp);
            return 1;
        }   

        fclose(fp);
        return 0;
}