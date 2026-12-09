#include <stdio.h>
#include <stdlib.h>

int main(){
    int i, n, sum=0;
    printf("Enter number: ");
    scanf("%d", &n);
    int *p = (int *)malloc(n*sizeof(int));

    if(p == NULL){
        printf("Memory not available");
        exit(1);
    }

    for(i=0; i<n; i++){
        printf("Enter value: ");
        scanf("%d", p + i);
    }

    for(i=0; i<n ; i++){
        sum += *(p +i);
    }

    printf("%d", sum);
    return 0;
}
