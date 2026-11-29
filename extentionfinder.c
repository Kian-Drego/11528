#include <stdio.h>
#include <string.h>
int main(void){
    char filename[50];
    int i=0, pointer;
    printf("Enter filename: ");
    scanf("%s", filename);
    int len = strlen(filename);
    for(i=0; i<= len; i++)
    {
        if(filename[i]=='.'){
            pointer = i;
        }
    }

    for(i=pointer+1; i<=len; i++){
        printf("%c", filename[i]);
    }
}