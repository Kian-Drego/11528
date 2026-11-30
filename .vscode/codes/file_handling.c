#include <stdio.h>
int main(){

    char name[50];
    int age, std;
    float grade;

    FILE *fp;
    fp = fopen("students.txt", "r+");

    if(fp == NULL){
        printf("File not open");
    }

    printf("Enter number of students: ");
    scanf("%d", &std);
    
    printf("Enter the student detail (name, age, grade): ");

    for(int i = 1; i <= std; i++){
        scanf("%s %d %f", name, &age, &grade);
        fprintf(fp, "%s %d %f\n", name, age, grade);
    }

    while(fscanf(fp, "%s %d %0.2f", name, &age, &grade)==3
){
        printf("%d", age);
    }
}