#include <stdio.h>
int main(void){
    FILE *fp = fopen("txt/write_file.txt", "w");

    if(fp == NULL){
        perror("write_file.txt");
        return 1;
    }

    int roll = 12;
    char name[50] = "Kian";
    float marks = 80;

    fprintf(fp, "%d %s %0.2f", roll, name, marks);

    if(fclose(fp) == EOF){
        perror("Error closing write_file.txt");
        return 1;
    }

    printf("text added succesfully");
}