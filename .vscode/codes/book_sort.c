#include <stdio.h>
int main(void){
    int i, j, no;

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

        printf("Enter the price: ");
        scanf("%d", &b[i].price);

        printf("\n");
    }

    //bubble sort accending

    printf("The books in accending order of price is: \n");
    struct Book temp;

    for (i = 0; i < no - 1; i++) {
        for (j = 0; j < no - i - 1; j++) {
            if (b[j].price > b[j + 1].price) {
                temp = b[j];
                b[j] = b[j + 1];
                b[j + 1] = temp;
            }
        }
    }

    printf("\n");
    for(i=0; i<no; i++){
        printf("The ID of book %d: %d \n", i+1, b[i].book_id);     
        printf("The price of book %d: %d \n", i+1, b[i].price);
        printf("\n");
    }

    //bubble sort decending

    printf("The books in decending order of price is: \n");

    for (i = 0; i < no - 1; i++) {
        for (j = 0; j < no - i - 1; j++) {
            if (b[j].price < b[j + 1].price) {
                temp = b[j];
                b[j] = b[j + 1];
                b[j + 1] = temp;
            }
        }
    }

    printf("\n");
    for(i=0; i<no; i++){
        printf("The ID of book %d: %d \n", i+1, b[i].book_id);     
        printf("The price of book %d: %d \n", i+1, b[i].price);
        printf("\n");
    }

    return 0;
}