#include <stdio.h>
int main(void){
    int i, no;

    printf("Enter the number of books you want to add: ");
    scanf("%d", &no);
    
    struct Book{
        int book_id;
        char name[50];
        char author[50];
        int price;

    };
    struct Book b[50];


    for(i=0; i<no; i++){
        printf("Enter the ID of book: ");
        scanf("%d", &b[i].book_id);

        printf("Enter the name of book: ");
        scanf("%s", b[i].name);

        printf("Enter the author of book: ");
        scanf("%s", b[i].author);

        printf("Enter the number of pages: ");
        scanf("%d", &b[i].price);

        printf("\n");
    }
    printf("\n");
    for(i=0; i<no; i++){
        printf("The ID of book %d: %d \n", i+1, b[i].book_id);
        printf("The name of book %d: %s \n", i+1, b[i].name);
        printf("The author of book %d: %s \n", i+1, b[i].author);        
        printf("The price of book %d: %d \n", i+1, b[i].price);
        printf("\n");
    }
}