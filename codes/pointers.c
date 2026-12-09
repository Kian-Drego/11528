#include <stdio.h>
#include <stdlib.h>

int main(){
    int i, n ;
    printf("Enter number: ");
    scanf("%d", &n);
    int *ptr = (int *)malloc(n*sizeof(int));

    if(ptr == NULL){
        printf("Memory not available");
        exit(1);
    }

    for(i=0; i<n; i++){
        printf("Enter value: ");
        scanf("%d", ptr + i);
    }

    for(i=0; i<n ; i++){
        printf("%d \n", *(ptr+i));
    }
    return 0;
}
