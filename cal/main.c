#include <stdio.h>
#include "functions.h"
#include <stdlib.h>

int main(){
    int n, i;
    int *ptr;
    
    printf("Enter number of elementz : ");
    scanf("%d", &n);

    ptr = (int*)malloc(n * sizeof(int));

    if(ptr  == NULL){
        printf("Memory alocation failed");
        return 1;
    };

    printf("Enter value: \n");
    for ( i = 0; i < n; i++){
        scanf("%d", ptr + i);
    };

    printf("Values are: ");
    displayDT(ptr,n);
    
    free (ptr);
    return 0;

}