#include <stdio.h>
int main(void){
    int i, no;

    printf("Enter the number of books you want to add: ");
    scanf("%d", &no);
    
    struct Book{
        char name[50];
        int pages;
    };
    struct Book b[50];


    for(i=0; i<no; i++){
        printf("Enter the name of book: ");
        scanf("%s", b[i].name);

        printf("Enter the number of pages: ");
        scanf("%d", &b[i].pages);
    }
    printf("\n");
    for(i=0; i<no; i++){
        printf("The name of book %d: %s\n", i+1, b[i].name);
        printf("The number of pages in book %d: %d\n", i+1, b[i].pages);
    }
}